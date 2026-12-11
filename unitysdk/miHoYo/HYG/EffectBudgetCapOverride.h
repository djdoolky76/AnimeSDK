#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EPlatformEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_EFFECTBUDGETCAPOVERRIDE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA824B70)
#define MIHOYO_HYG_EFFECTBUDGETCAPOVERRIDE_MATCHSCORE_OFFSET UNITYSDK_OFFSET(0xA824CA0)
#define MIHOYO_HYG_EFFECTBUDGETCAPOVERRIDE_SANITIZE_OFFSET UNITYSDK_OFFSET(0xA824AC0)
#define MIHOYO_HYG_EFFECTBUDGETCAPOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0xA824D90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectBudgetCapOverride_TypeDefinitionIndex = 3135;

	class EffectBudgetCapOverride : public ::System::Object
	{
	public:
		::System::UInt32 sceneId; // 0x10
		::System::Boolean limitPlatform; // 0x14
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::EPlatformEnum platform; // 0x18
		::System::Single slotCount; // 0x1C
		::System::Int32 hardMaxGroups; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCAPOVERRIDE__CTOR_OFFSET))(this);
		}

		::System::Void Sanitize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCAPOVERRIDE_SANITIZE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCAPOVERRIDE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 MatchScore(::System::UInt32 A976F9AE02141A1D, ::miHoYo::HYG::EPlatformEnum FACB269804924E7E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::EPlatformEnum))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCAPOVERRIDE_MATCHSCORE_OFFSET))(this, A976F9AE02141A1D, FACB269804924E7E);
		}
	};
}
