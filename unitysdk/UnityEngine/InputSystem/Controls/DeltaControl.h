#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/InputSystem/Controls/Vector2Control.h"

namespace UnityEngine::InputSystem::Controls { class AxisControl; }

#define UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_FINISHSETUP_OFFSET UNITYSDK_OFFSET(0x14BF3030)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_GET_DOWN_OFFSET UNITYSDK_OFFSET(0x14BF2FE0)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x14BF3010)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x14BF3000)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_GET_UP_OFFSET UNITYSDK_OFFSET(0x14BF3150)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_SET_DOWN_OFFSET UNITYSDK_OFFSET(0x14BF2FF0)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_SET_LEFT_OFFSET UNITYSDK_OFFSET(0x14BF2FD0)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_SET_RIGHT_OFFSET UNITYSDK_OFFSET(0x14BF3020)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_SET_UP_OFFSET UNITYSDK_OFFSET(0x14BF3140)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0x14BA3690)

namespace UnityEngine::InputSystem::Controls
{
	inline static constexpr unsigned int DeltaControl_TypeDefinitionIndex = 51621;

	class DeltaControl : public ::UnityEngine::InputSystem::Controls::Vector2Control
	{
	public:
		::UnityEngine::InputSystem::Controls::AxisControl* _up_k__BackingField; // 0x120
		::UnityEngine::InputSystem::Controls::AxisControl* _right_k__BackingField; // 0x128
		::UnityEngine::InputSystem::Controls::AxisControl* _down_k__BackingField; // 0x130
		::UnityEngine::InputSystem::Controls::AxisControl* _left_k__BackingField; // 0x138

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL__CTOR_OFFSET))(this);
		}

		::System::Void set_left(::UnityEngine::InputSystem::Controls::AxisControl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Controls::AxisControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_SET_LEFT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::InputSystem::Controls::AxisControl* get_down()
		{
			return ((::UnityEngine::InputSystem::Controls::AxisControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_GET_DOWN_OFFSET))(this);
		}

		::System::Void set_down(::UnityEngine::InputSystem::Controls::AxisControl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Controls::AxisControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_SET_DOWN_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::InputSystem::Controls::AxisControl* get_right()
		{
			return ((::UnityEngine::InputSystem::Controls::AxisControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_GET_RIGHT_OFFSET))(this);
		}

		::UnityEngine::InputSystem::Controls::AxisControl* get_left()
		{
			return ((::UnityEngine::InputSystem::Controls::AxisControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_GET_LEFT_OFFSET))(this);
		}

		::System::Void set_right(::UnityEngine::InputSystem::Controls::AxisControl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Controls::AxisControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_SET_RIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FinishSetup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_FINISHSETUP_OFFSET))(this);
		}

		::System::Void set_up(::UnityEngine::InputSystem::Controls::AxisControl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Controls::AxisControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_SET_UP_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::InputSystem::Controls::AxisControl* get_up()
		{
			return ((::UnityEngine::InputSystem::Controls::AxisControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_DELTACONTROL_GET_UP_OFFSET))(this);
		}
	};
}
