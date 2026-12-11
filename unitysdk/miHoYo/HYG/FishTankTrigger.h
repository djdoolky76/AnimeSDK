#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_FISHTANKTRIGGER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4B01F0)
#define MIHOYO_HYG_FISHTANKTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xC4B0330)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankTrigger_TypeDefinitionIndex = 13083;

	class FishTankTrigger : public ::System::Object
	{
	public:
		::System::Boolean enabled; // 0x10
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag fishTag; // 0x14
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x18
		::System::Single intervalSeconds; // 0x1C
		::System::Single playerDistance; // 0x20
		::System::UInt32 trackId; // 0x24
		::System::Single holdDuration; // 0x28
		::System::Single approachSpeed; // 0x2C
		::System::Single settleTime; // 0x30
		::System::Single returnTime; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTRIGGER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
