#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/ControllerState_ParameterID.h"
#include "unitysdk/System/Object.h"

namespace Animancer { class ControllerState; }

#define ANIMANCER_CONTROLLERSTATE_DAMPEDFLOATPARAMETER_APPLY_1_OFFSET UNITYSDK_OFFSET(0x61C5D90)
#define ANIMANCER_CONTROLLERSTATE_DAMPEDFLOATPARAMETER_APPLY_OFFSET UNITYSDK_OFFSET(0x61C5BA0)
#define ANIMANCER_CONTROLLERSTATE_DAMPEDFLOATPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x61C5B70)

namespace Animancer
{
	inline static constexpr unsigned int ControllerState_DampedFloatParameter_TypeDefinitionIndex = 58101;

	class ControllerState_DampedFloatParameter : public ::System::Object
	{
	public:
		::Animancer::ControllerState_ParameterID parameter; // 0x10
		::System::Single maxSpeed; // 0x20
		::System::Single targetValue; // 0x24
		::System::Single velocity; // 0x28
		::System::Single smoothTime; // 0x2C
		::System::Single currentValue; // 0x30

		::System::Void _ctor(::Animancer::ControllerState_ParameterID A45CB6BAABFE5407, ::System::Single EA151A69990C8ADB, ::System::Single B4A7C8BA7EECA1DB, ::System::Single B41E24263719792E)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ControllerState_ParameterID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_DAMPEDFLOATPARAMETER__CTOR_OFFSET))(this, A45CB6BAABFE5407, EA151A69990C8ADB, B4A7C8BA7EECA1DB, B41E24263719792E);
		}

		::System::Void Apply(::Animancer::ControllerState* ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ControllerState*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_DAMPEDFLOATPARAMETER_APPLY_OFFSET))(this, ED4E809822FDAED2);
		}

		::System::Void Apply_1(::Animancer::ControllerState* ED4E809822FDAED2, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ControllerState*, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_DAMPEDFLOATPARAMETER_APPLY_1_OFFSET))(this, ED4E809822FDAED2, E137857F053F828C);
		}
	};
}
