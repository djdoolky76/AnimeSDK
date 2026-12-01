#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int LogicAxis3DInputType_TypeDefinitionIndex = 44305;

	enum class LogicAxis3DInputType : ::System::Int32
	{
		Attitude = 3,
		Gyroscope = 0,
		RawGyroscope = 2,
		None = -1,
		RawAttitude = 5,
		LinerAccelerometer = 4,
		Accelerometer = 1,
	};
}
