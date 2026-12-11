#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/GenerateType.h"
#include "unitysdk/MemoryPack/SerializeLayout.h"
#include "unitysdk/System/Attribute.h"

#define MEMORYPACK_MEMORYPACKABLEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x13D083F0)

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackableAttribute_TypeDefinitionIndex = 59559;

	class MemoryPackableAttribute : public ::System::Attribute
	{
	public:
		::MemoryPack::SerializeLayout _SerializeLayout_k__BackingField; // 0x10
		::MemoryPack::GenerateType _GenerateType_k__BackingField; // 0x14

		::System::Void _ctor(::MemoryPack::GenerateType B07EFF1A9A185C7D)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::GenerateType))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKABLEATTRIBUTE__CTOR_OFFSET))(this, B07EFF1A9A185C7D);
		}
	};
}
