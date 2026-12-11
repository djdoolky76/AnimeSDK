#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/InputSystem/Controls/AxisControl_Clamp.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"

#define UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_CALCULATEOPTIMIZEDCONTROLDATATYPE_OFFSET UNITYSDK_OFFSET(0x14C293C0)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_COMPAREVALUE_OFFSET UNITYSDK_OFFSET(0x14C2A7A0)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_EVALUATEMAGNITUDE_1_OFFSET UNITYSDK_OFFSET(0x14C2AA00)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_EVALUATEMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x14C290F0)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_FINISHSETUP_OFFSET UNITYSDK_OFFSET(0x14C29550)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_PREPROCESS_OFFSET UNITYSDK_OFFSET(0x14C2A8C0)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_READUNPROCESSEDVALUEFROMSTATE_OFFSET UNITYSDK_OFFSET(0x14C29AF0)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_UNPREPROCESS_OFFSET UNITYSDK_OFFSET(0x14C2A230)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_WRITEVALUEINTOSTATE_OFFSET UNITYSDK_OFFSET(0x14C2A120)
#define UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0x14C29080)

namespace UnityEngine::InputSystem::Controls
{
	inline static constexpr unsigned int AxisControl_TypeDefinitionIndex = 51709;

	class AxisControl
	{
	public:
		::System::Single clampMin; // 0x108
		::System::Single normalizeMax; // 0x10C
		::System::Single clampMax; // 0x110
		::System::Single normalizeMin; // 0x114
		::System::Single scaleFactor; // 0x118
		::System::Boolean scale; // 0x11C
		::System::Boolean normalize; // 0x11D
		::System::Boolean invert; // 0x11E
		::System::Byte _padding0[0x1];
		::UnityEngine::InputSystem::Controls::AxisControl_Clamp clamp; // 0x120
		::System::Single normalizeZero; // 0x124
		::System::Single clampConstant; // 0x128

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL__CTOR_OFFSET))(this);
		}

		::System::Single EvaluateMagnitude(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_EVALUATEMAGNITUDE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::InputSystem::Utilities::FourCC CalculateOptimizedControlDataType()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_CALCULATEOPTIMIZEDCONTROLDATATYPE_OFFSET))(this);
		}

		::System::Void FinishSetup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_FINISHSETUP_OFFSET))(this);
		}

		::System::Single ReadUnprocessedValueFromState(::PVOID F3AD57F5C8ED3311)
		{
			return ((::System::Single(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_READUNPROCESSEDVALUEFROMSTATE_OFFSET))(this, F3AD57F5C8ED3311);
		}

		::System::Void WriteValueIntoState(::System::Single E195662459BB85EA, ::PVOID F3AD57F5C8ED3311)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_WRITEVALUEINTOSTATE_OFFSET))(this, E195662459BB85EA, F3AD57F5C8ED3311);
		}

		::System::Boolean CompareValue(::PVOID BB5EBC20BAECC3EE, ::PVOID B2624E26740324FE)
		{
			return ((::System::Boolean(*)(::PVOID, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_COMPAREVALUE_OFFSET))(this, BB5EBC20BAECC3EE, B2624E26740324FE);
		}

		::System::Single Unpreprocess(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_UNPREPROCESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single Preprocess(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_PREPROCESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single EvaluateMagnitude_1(::PVOID F3AD57F5C8ED3311)
		{
			return ((::System::Single(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_CONTROLS_AXISCONTROL_EVALUATEMAGNITUDE_1_OFFSET))(this, F3AD57F5C8ED3311);
		}
	};
}
