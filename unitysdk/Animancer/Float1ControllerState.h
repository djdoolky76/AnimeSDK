#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/ControllerState.h"
#include "unitysdk/Animancer/ControllerState_ParameterID.h"

namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState; }
namespace System { class Object; }
namespace UnityEngine { class RuntimeAnimatorController; }

#define ANIMANCER_FLOAT1CONTROLLERSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x61A5A90)
#define ANIMANCER_FLOAT1CONTROLLERSTATE_GETPARAMETERHASH_OFFSET UNITYSDK_OFFSET(0x61A5D10)
#define ANIMANCER_FLOAT1CONTROLLERSTATE_GET_PARAMETERCOUNT_OFFSET UNITYSDK_OFFSET(0x61A5D00)
#define ANIMANCER_FLOAT1CONTROLLERSTATE_GET_PARAMETERID_OFFSET UNITYSDK_OFFSET(0x61A5CF0)
#define ANIMANCER_FLOAT1CONTROLLERSTATE_GET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x61A5B90)
#define ANIMANCER_FLOAT1CONTROLLERSTATE_SET_PARAMETERID_OFFSET UNITYSDK_OFFSET(0x61A5A80)
#define ANIMANCER_FLOAT1CONTROLLERSTATE_SET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x61A5C30)
#define ANIMANCER_FLOAT1CONTROLLERSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61A5A50)
#define ANIMANCER_FLOAT1CONTROLLERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x61A5A10)

namespace Animancer
{
	inline static constexpr unsigned int Float1ControllerState_TypeDefinitionIndex = 57995;

	class Float1ControllerState : public ::Animancer::ControllerState
	{
	public:
		::Animancer::ControllerState_ParameterID _ParameterID; // 0xB0

		::System::Void _ctor(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2, ::Animancer::ControllerState_ParameterID A45CB6BAABFE5407)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*, ::Animancer::ControllerState_ParameterID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERSTATE__CTOR_OFFSET))(this, ED4E809822FDAED2, A45CB6BAABFE5407);
		}

		::System::Void _ctor_1(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2, ::Animancer::ControllerState_ParameterID A45CB6BAABFE5407, ::Il2CppArray<::System::Object*>* E8FCAC02829655C5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*, ::Animancer::ControllerState_ParameterID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERSTATE__CTOR_1_OFFSET))(this, ED4E809822FDAED2, A45CB6BAABFE5407, E8FCAC02829655C5);
		}

		::System::Void set_ParameterID(::Animancer::ControllerState_ParameterID E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ControllerState_ParameterID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERSTATE_SET_PARAMETERID_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::AnimancerState* Clone(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERSTATE_CLONE_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Single get_Parameter()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERSTATE_GET_PARAMETER_OFFSET))(this);
		}

		::System::Void set_Parameter(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERSTATE_SET_PARAMETER_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::ControllerState_ParameterID get_ParameterID()
		{
			return ((::Animancer::ControllerState_ParameterID(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERSTATE_GET_PARAMETERID_OFFSET))(this);
		}

		::System::Int32 get_ParameterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERSTATE_GET_PARAMETERCOUNT_OFFSET))(this);
		}

		::System::Int32 GetParameterHash(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERSTATE_GETPARAMETERHASH_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
