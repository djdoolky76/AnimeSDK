#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_NEWTASK_TASKLOCKTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xBECE1E0)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int TaskLockTime_TypeDefinitionIndex = 11081;

	class TaskLockTime : public ::System::Object
	{
	public:
		::System::UInt32 min; // 0x10
		::System::UInt32 second; // 0x14
		::System::UInt32 hour; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKLOCKTIME__CTOR_OFFSET))(this);
		}
	};
}
