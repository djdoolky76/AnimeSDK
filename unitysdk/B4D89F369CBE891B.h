#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define B4D89F369CBE891B_A212E0D7F6407FBC_OFFSET UNITYSDK_OFFSET(0x8E8C5D0)
#define B4D89F369CBE891B_E8719F2B494B3460_OFFSET UNITYSDK_OFFSET(0x8E8C670)

inline static constexpr unsigned int B4D89F369CBE891B_TypeDefinitionIndex = 21656;

class B4D89F369CBE891B : public ::System::Object
{
public:
	static ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle A212E0D7F6407FBC(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTaskHandle(*)(::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B4D89F369CBE891B_A212E0D7F6407FBC_OFFSET))(B3A520062982CAA4);
	}

	static ::System::Void E8719F2B494B3460(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle FCA4B99E91E47FFB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::RepSerializeContext*, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle))((::PBYTE)hIl2Cpp + B4D89F369CBE891B_E8719F2B494B3460_OFFSET))(B3A520062982CAA4, FCA4B99E91E47FFB);
	}
};
