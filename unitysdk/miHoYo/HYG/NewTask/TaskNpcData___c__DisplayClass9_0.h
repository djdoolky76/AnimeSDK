#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::NewTask { class TaskNpcData; }
namespace miHoYo::HYG::NewTask { class TaskNpcData_DynamicLockState; }

#define MIHOYO_HYG_NEWTASK_TASKNPCDATA___C__DISPLAYCLASS9_0__ACTIVATEDYNAMICLOCK_B__0_OFFSET UNITYSDK_OFFSET(0xAA83D10)
#define MIHOYO_HYG_NEWTASK_TASKNPCDATA___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAA82050)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int TaskNpcData___c__DisplayClass9_0_TypeDefinitionIndex = 3941;

	class TaskNpcData___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NewTask::TaskNpcData* __4__this; // 0x10
		::miHoYo::HYG::NewTask::TaskNpcData_DynamicLockState* state; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Void _ActivateDynamicLock_b__0(::System::UInt32 B5E838D11F7E6DA5, ::System::Boolean F78E23F6EBF8DB72)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA___C__DISPLAYCLASS9_0__ACTIVATEDYNAMICLOCK_B__0_OFFSET))(this, B5E838D11F7E6DA5, F78E23F6EBF8DB72);
		}
	};
}
