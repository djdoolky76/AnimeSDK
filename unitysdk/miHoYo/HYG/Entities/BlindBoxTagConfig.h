#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_BLINDBOXTAGCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C31E70)
#define MIHOYO_HYG_ENTITIES_BLINDBOXTAGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8C31F30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BlindBoxTagConfig_TypeDefinitionIndex = 2084;

	class BlindBoxTagConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag interactionTag; // 0x10
		::System::Int32 weight; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLINDBOXTAGCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLINDBOXTAGCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
