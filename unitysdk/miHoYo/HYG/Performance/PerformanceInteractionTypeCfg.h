#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEINTERACTIONTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB07C4A0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEINTERACTIONTYPECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB07C540)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEINTERACTIONTYPECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB07C600)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceInteractionTypeCfg_TypeDefinitionIndex = 6085;

	class PerformanceInteractionTypeCfg : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x10
		::System::UInt32 id; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEINTERACTIONTYPECFG__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEINTERACTIONTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEINTERACTIONTYPECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
