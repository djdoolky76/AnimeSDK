#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/ControllerState.h"
#include "unitysdk/Animancer/ControllerState_ParameterID.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState; }
namespace System { class Object; }
namespace UnityEngine { class RuntimeAnimatorController; }

#define ANIMANCER_FLOAT2CONTROLLERSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x619B950)
#define ANIMANCER_FLOAT2CONTROLLERSTATE_GETPARAMETERHASH_OFFSET UNITYSDK_OFFSET(0x619BB00)
#define ANIMANCER_FLOAT2CONTROLLERSTATE_GET_PARAMETERCOUNT_OFFSET UNITYSDK_OFFSET(0x619B910)
#define ANIMANCER_FLOAT2CONTROLLERSTATE_GET_PARAMETERXID_OFFSET UNITYSDK_OFFSET(0x619B4C0)
#define ANIMANCER_FLOAT2CONTROLLERSTATE_GET_PARAMETERX_OFFSET UNITYSDK_OFFSET(0x619B4D0)
#define ANIMANCER_FLOAT2CONTROLLERSTATE_GET_PARAMETERYID_OFFSET UNITYSDK_OFFSET(0x619B930)
#define ANIMANCER_FLOAT2CONTROLLERSTATE_GET_PARAMETERY_OFFSET UNITYSDK_OFFSET(0x619BA60)
#define ANIMANCER_FLOAT2CONTROLLERSTATE_GET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x619BB60)
#define ANIMANCER_FLOAT2CONTROLLERSTATE_SET_PARAMETERXID_OFFSET UNITYSDK_OFFSET(0x619B920)
#define ANIMANCER_FLOAT2CONTROLLERSTATE_SET_PARAMETERX_OFFSET UNITYSDK_OFFSET(0x619B6F0)
#define ANIMANCER_FLOAT2CONTROLLERSTATE_SET_PARAMETERYID_OFFSET UNITYSDK_OFFSET(0x619B940)
#define ANIMANCER_FLOAT2CONTROLLERSTATE_SET_PARAMETERY_OFFSET UNITYSDK_OFFSET(0x619B7B0)
#define ANIMANCER_FLOAT2CONTROLLERSTATE_SET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x619B570)
#define ANIMANCER_FLOAT2CONTROLLERSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x619B8C0)
#define ANIMANCER_FLOAT2CONTROLLERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x619B870)

namespace Animancer
{
	inline static constexpr unsigned int Float2ControllerState_TypeDefinitionIndex = 57982;

	class Float2ControllerState : public ::Animancer::ControllerState
	{
	public:
		::Animancer::ControllerState_ParameterID _ParameterYID; // 0xB0
		::Animancer::ControllerState_ParameterID _ParameterXID; // 0xC0

		::System::Void _ctor(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2, ::Animancer::ControllerState_ParameterID E411705E942BC5EB, ::Animancer::ControllerState_ParameterID ABB6120EC1643A99)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*, ::Animancer::ControllerState_ParameterID, ::Animancer::ControllerState_ParameterID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE__CTOR_OFFSET))(this, ED4E809822FDAED2, E411705E942BC5EB, ABB6120EC1643A99);
		}

		::System::Void _ctor_1(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2, ::Animancer::ControllerState_ParameterID E411705E942BC5EB, ::Animancer::ControllerState_ParameterID ABB6120EC1643A99, ::Il2CppArray<::System::Object*>* E8FCAC02829655C5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*, ::Animancer::ControllerState_ParameterID, ::Animancer::ControllerState_ParameterID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE__CTOR_1_OFFSET))(this, ED4E809822FDAED2, E411705E942BC5EB, ABB6120EC1643A99, E8FCAC02829655C5);
		}

		::Animancer::ControllerState_ParameterID get_ParameterXID()
		{
			return ((::Animancer::ControllerState_ParameterID(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE_GET_PARAMETERXID_OFFSET))(this);
		}

		::System::Single get_ParameterX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE_GET_PARAMETERX_OFFSET))(this);
		}

		::System::Void set_Parameter(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE_SET_PARAMETER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_ParameterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE_GET_PARAMETERCOUNT_OFFSET))(this);
		}

		::System::Void set_ParameterXID(::Animancer::ControllerState_ParameterID E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ControllerState_ParameterID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE_SET_PARAMETERXID_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::ControllerState_ParameterID get_ParameterYID()
		{
			return ((::Animancer::ControllerState_ParameterID(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE_GET_PARAMETERYID_OFFSET))(this);
		}

		::System::Void set_ParameterYID(::Animancer::ControllerState_ParameterID E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ControllerState_ParameterID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE_SET_PARAMETERYID_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::AnimancerState* Clone(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE_CLONE_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Single get_ParameterY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE_GET_PARAMETERY_OFFSET))(this);
		}

		::System::Void set_ParameterX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE_SET_PARAMETERX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetParameterHash(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE_GETPARAMETERHASH_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Vector2 get_Parameter()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE_GET_PARAMETER_OFFSET))(this);
		}

		::System::Void set_ParameterY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERSTATE_SET_PARAMETERY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
