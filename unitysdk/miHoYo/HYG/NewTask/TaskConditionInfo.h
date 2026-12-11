#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NewTask/TaskConditionType.h"

#define MIHOYO_HYG_NEWTASK_TASKCONDITIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB33FFC0)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int TaskConditionInfo_TypeDefinitionIndex = 7197;

	class TaskConditionInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::NewTask::TaskConditionType conditionType; // 0x10
		::System::UInt32 stepId; // 0x14
		::System::UInt32 chapterId; // 0x18
		::System::UInt32 taskId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCONDITIONINFO__CTOR_OFFSET))(this);
		}
	};
}
