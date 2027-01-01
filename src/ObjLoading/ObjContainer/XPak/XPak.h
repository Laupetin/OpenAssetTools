#pragma once

#include "ObjContainer/ObjContainerReferenceable.h"
#include "ObjContainer/ObjContainerRepository.h"
#include "Zone/Zone.h"

#include <cstdint>
#include <istream>
#include <memory>
#include <optional>
#include <string>
#include <vector>

class IXPak : public ObjContainerReferenceable
{
public:
    static ObjContainerRepository<IXPak, Zone> Repository;

    IXPak() = default;
    ~IXPak() override = default;
    IXPak(const IXPak& other) = default;
    IXPak(IXPak&& other) noexcept = default;
    IXPak& operator=(const IXPak& other) = default;
    IXPak& operator=(IXPak&& other) noexcept = default;

    virtual bool Initialize() = 0;
    [[nodiscard]] virtual std::optional<std::vector<uint8_t>> ReadEntry(uint64_t key, size_t size) const = 0;

    static std::unique_ptr<IXPak> Create(std::string path, std::unique_ptr<std::istream> stream);
};
