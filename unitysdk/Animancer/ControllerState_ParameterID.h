#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/AnimatorControllerParameterType.h"

namespace System { class String; }
namespace UnityEngine { class RuntimeAnimatorController; }

#define ANIMANCER_CONTROLLERSTATE_PARAMETERID_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x61C5FB0)
#define ANIMANCER_CONTROLLERSTATE_PARAMETERID_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x61C5FC0)
#define ANIMANCER_CONTROLLERSTATE_PARAMETERID_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x61B2200)
#define ANIMANCER_CONTROLLERSTATE_PARAMETERID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61C5FE0)
#define ANIMANCER_CONTROLLERSTATE_PARAMETERID_VALIDATEHASPARAMETER_OFFSET UNITYSDK_OFFSET(0x61C5FD0)
#define ANIMANCER_CONTROLLERSTATE_PARAMETERID__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61C5F90)
#define ANIMANCER_CONTROLLERSTATE_PARAMETERID__CTOR_2_OFFSET UNITYSDK_OFFSET(0x61C5FA0)
#define ANIMANCER_CONTROLLERSTATE_PARAMETERID__CTOR_OFFSET UNITYSDK_OFFSET(0x61C5F70)

namespace Animancer
{
	inline static constexpr unsigned int ControllerState_ParameterID_TypeDefinitionIndex = 58102;

	struct alignas(8) ControllerState_ParameterID
	{
		::System::String* Name; // 0x10
		::System::Int32 Hash; // 0x18

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_PARAMETERID__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void _ctor_1(::System::Int32 A558629AC86B2EC8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_PARAMETERID__CTOR_1_OFFSET))(this, A558629AC86B2EC8);
		}

		::System::Void _ctor_2(::System::String* E72BDBB74FF9E4A2, ::System::Int32 A558629AC86B2EC8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_PARAMETERID__CTOR_2_OFFSET))(this, E72BDBB74FF9E4A2, A558629AC86B2EC8);
		}

		/*
		static ::Animancer::ControllerState_ParameterID op_Implicit(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Animancer::ControllerState_ParameterID(*)(::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_PARAMETERID_OP_IMPLICIT_OFFSET))(E72BDBB74FF9E4A2);
		}
		*/

		/*
		static ::Animancer::ControllerState_ParameterID op_Implicit_1(::System::Int32 A558629AC86B2EC8)
		{
			return ((::Animancer::ControllerState_ParameterID(*)(::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_PARAMETERID_OP_IMPLICIT_1_OFFSET))(A558629AC86B2EC8);
		}
		*/

		/*
		static ::System::Int32 op_Implicit_2(::Animancer::ControllerState_ParameterID A45CB6BAABFE5407)
		{
			return ((::System::Int32(*)(::Animancer::ControllerState_ParameterID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_PARAMETERID_OP_IMPLICIT_2_OFFSET))(A45CB6BAABFE5407);
		}
		*/

		::System::Void ValidateHasParameter(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2, ::UnityEngine::AnimatorControllerParameterType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*, ::UnityEngine::AnimatorControllerParameterType))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_PARAMETERID_VALIDATEHASPARAMETER_OFFSET))(this, ED4E809822FDAED2, F001312809ED3B48);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_PARAMETERID_TOSTRING_OFFSET))(this);
		}
	};
}
