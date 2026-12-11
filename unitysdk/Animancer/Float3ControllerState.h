#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/ControllerState.h"
#include "unitysdk/Animancer/ControllerState_ParameterID.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState; }
namespace System { class Object; }
namespace UnityEngine { class RuntimeAnimatorController; }

#define ANIMANCER_FLOAT3CONTROLLERSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x61C6A50)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_GETPARAMETERHASH_OFFSET UNITYSDK_OFFSET(0x61C69E0)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERCOUNT_OFFSET UNITYSDK_OFFSET(0x61C69B0)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERXID_OFFSET UNITYSDK_OFFSET(0x61C65B0)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERX_OFFSET UNITYSDK_OFFSET(0x61C6B80)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERYID_OFFSET UNITYSDK_OFFSET(0x61C69C0)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERY_OFFSET UNITYSDK_OFFSET(0x61C6510)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERZID_OFFSET UNITYSDK_OFFSET(0x61C6A40)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERZ_OFFSET UNITYSDK_OFFSET(0x61C6470)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x61C6C20)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETERXID_OFFSET UNITYSDK_OFFSET(0x61C6460)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETERX_OFFSET UNITYSDK_OFFSET(0x61C6830)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETERYID_OFFSET UNITYSDK_OFFSET(0x61C69D0)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETERY_OFFSET UNITYSDK_OFFSET(0x61C63A0)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETERZID_OFFSET UNITYSDK_OFFSET(0x61C6390)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETERZ_OFFSET UNITYSDK_OFFSET(0x61C68F0)
#define ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x61C65C0)
#define ANIMANCER_FLOAT3CONTROLLERSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61C6330)
#define ANIMANCER_FLOAT3CONTROLLERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x61C62C0)

namespace Animancer
{
	inline static constexpr unsigned int Float3ControllerState_TypeDefinitionIndex = 58107;

	class Float3ControllerState : public ::Animancer::ControllerState
	{
	public:
		::Animancer::ControllerState_ParameterID _ParameterXID; // 0xB0
		::Animancer::ControllerState_ParameterID _ParameterYID; // 0xC0
		::Animancer::ControllerState_ParameterID _ParameterZID; // 0xD0

		::System::Void _ctor(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2, ::Animancer::ControllerState_ParameterID E411705E942BC5EB, ::Animancer::ControllerState_ParameterID ABB6120EC1643A99, ::Animancer::ControllerState_ParameterID AB873E744218F175)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*, ::Animancer::ControllerState_ParameterID, ::Animancer::ControllerState_ParameterID, ::Animancer::ControllerState_ParameterID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE__CTOR_OFFSET))(this, ED4E809822FDAED2, E411705E942BC5EB, ABB6120EC1643A99, AB873E744218F175);
		}

		::System::Void _ctor_1(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2, ::Animancer::ControllerState_ParameterID E411705E942BC5EB, ::Animancer::ControllerState_ParameterID ABB6120EC1643A99, ::Animancer::ControllerState_ParameterID AB873E744218F175, ::Il2CppArray<::System::Object*>* E8FCAC02829655C5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*, ::Animancer::ControllerState_ParameterID, ::Animancer::ControllerState_ParameterID, ::Animancer::ControllerState_ParameterID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE__CTOR_1_OFFSET))(this, ED4E809822FDAED2, E411705E942BC5EB, ABB6120EC1643A99, AB873E744218F175, E8FCAC02829655C5);
		}

		::System::Void set_ParameterZID(::Animancer::ControllerState_ParameterID E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ControllerState_ParameterID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETERZID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ParameterY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETERY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ParameterXID(::Animancer::ControllerState_ParameterID E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ControllerState_ParameterID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETERXID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_ParameterZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERZ_OFFSET))(this);
		}

		::System::Single get_ParameterY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERY_OFFSET))(this);
		}

		::Animancer::ControllerState_ParameterID get_ParameterXID()
		{
			return ((::Animancer::ControllerState_ParameterID(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERXID_OFFSET))(this);
		}

		::System::Void set_Parameter(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_ParameterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERCOUNT_OFFSET))(this);
		}

		::System::Void set_ParameterZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETERZ_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::ControllerState_ParameterID get_ParameterYID()
		{
			return ((::Animancer::ControllerState_ParameterID(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERYID_OFFSET))(this);
		}

		::System::Void set_ParameterYID(::Animancer::ControllerState_ParameterID E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ControllerState_ParameterID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETERYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetParameterHash(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_GETPARAMETERHASH_OFFSET))(this, A49D34EC4D431153);
		}

		::Animancer::ControllerState_ParameterID get_ParameterZID()
		{
			return ((::Animancer::ControllerState_ParameterID(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERZID_OFFSET))(this);
		}

		::Animancer::AnimancerState* Clone(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_CLONE_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void set_ParameterX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_SET_PARAMETERX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_ParameterX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETERX_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Parameter()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERSTATE_GET_PARAMETER_OFFSET))(this);
		}
	};
}
