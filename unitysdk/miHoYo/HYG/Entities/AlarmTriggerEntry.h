#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/ScheduledTagType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_ALARMTRIGGERENTRY_GETTAG_OFFSET UNITYSDK_OFFSET(0xAAB3210)
#define MIHOYO_HYG_ENTITIES_ALARMTRIGGERENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAAB3100)
#define MIHOYO_HYG_ENTITIES_ALARMTRIGGERENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xAAB32C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AlarmTriggerEntry_TypeDefinitionIndex = 4038;

	class AlarmTriggerEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::ScheduledTagType TagType; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag AtlTag; // 0x14
		::miHoYo::HYG::GameplayTags::GameplayTag StateMachineTag; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ALARMTRIGGERENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ALARMTRIGGERENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ALARMTRIGGERENTRY_GETTAG_OFFSET))(this);
		}
	};
}
