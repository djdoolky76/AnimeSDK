#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController_EStickState_TypeDefinitionIndex = 88767;

	enum class UIGalgamePageController_EStickState : ::System::Int32
	{
		Gyro = 0,
		WaitReStartGyro = 2,
		Stick = 1,
	};
}
