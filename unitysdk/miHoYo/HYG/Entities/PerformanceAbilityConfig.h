#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_PERFORMANCEABILITYCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD005710)
#define MIHOYO_HYG_ENTITIES_PERFORMANCEABILITYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD005700)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PerformanceAbilityConfig_TypeDefinitionIndex = 1683;

	class PerformanceAbilityConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName abilityName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMANCEABILITYCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMANCEABILITYCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
