#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/ScheduledTagType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/DateTimeOffset.h"
#include "unitysdk/System/TimeSpan.h"

#define MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_ATLTAG_OFFSET UNITYSDK_OFFSET(0xC82BE80)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_DAY_OFFSET UNITYSDK_OFFSET(0xC82BC30)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_HOUR_OFFSET UNITYSDK_OFFSET(0xC82BC60)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_MINUTE_OFFSET UNITYSDK_OFFSET(0xC82BC00)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_MONTH_OFFSET UNITYSDK_OFFSET(0xC82BBF0)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_SECOND_OFFSET UNITYSDK_OFFSET(0xC82BC10)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_STATEMACHINETAG_OFFSET UNITYSDK_OFFSET(0xC82BA90)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_TAGTYPE_OFFSET UNITYSDK_OFFSET(0xC82BC20)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_YEAR_OFFSET UNITYSDK_OFFSET(0xC82BC70)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC82BAA0)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_TRYGETTRIGGERTIME_OFFSET UNITYSDK_OFFSET(0xC82BC80)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC82BC40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ScheduledTaskEntry_TypeDefinitionIndex = 14469;

	class ScheduledTaskEntry : public ::System::Object
	{
	public:
		::System::Int32 _year; // 0x10
		::System::Int32 _month; // 0x14
		::System::Int32 _day; // 0x18
		::System::Int32 _hour; // 0x1C
		::System::Int32 _minute; // 0x20
		::System::Int32 _second; // 0x24
		::miHoYo::HYG::Entities::ScheduledTagType _tagType; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag _atlTag; // 0x2C
		::miHoYo::HYG::GameplayTags::GameplayTag _stateMachineTag; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_StateMachineTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_STATEMACHINETAG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 get_Month()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_MONTH_OFFSET))(this);
		}

		::System::Int32 get_Minute()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_MINUTE_OFFSET))(this);
		}

		::System::Int32 get_Second()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_SECOND_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::ScheduledTagType get_TagType()
		{
			return ((::miHoYo::HYG::Entities::ScheduledTagType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_TAGTYPE_OFFSET))(this);
		}

		::System::Int32 get_Day()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_DAY_OFFSET))(this);
		}

		::System::Int32 get_Hour()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_HOUR_OFFSET))(this);
		}

		::System::Int32 get_Year()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_YEAR_OFFSET))(this);
		}

		::System::Boolean TryGetTriggerTime(::System::TimeSpan F2C59EC54FB703B3, ::System::DateTimeOffset& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::TimeSpan, ::System::DateTimeOffset&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_TRYGETTRIGGERTIME_OFFSET))(this, F2C59EC54FB703B3, EA4F97DD668BF1E6);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_AtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDTASKENTRY_GET_ATLTAG_OFFSET))(this);
		}
	};
}
