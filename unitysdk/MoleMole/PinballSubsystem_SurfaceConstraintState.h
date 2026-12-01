#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HCGPJGBFIAC;

#define MOLEMOLE_PINBALLSUBSYSTEM_SURFACECONSTRAINTSTATE_CREATE_1_OFFSET UNITYSDK_OFFSET(0x1B43F0D0)
#define MOLEMOLE_PINBALLSUBSYSTEM_SURFACECONSTRAINTSTATE_CREATE_OFFSET UNITYSDK_OFFSET(0x1B43EE40)
#define MOLEMOLE_PINBALLSUBSYSTEM_SURFACECONSTRAINTSTATE_GET_HASCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x390A20)
#define MOLEMOLE_PINBALLSUBSYSTEM_SURFACECONSTRAINTSTATE_GET_HASSTOPPER_OFFSET UNITYSDK_OFFSET(0x8829D0)

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem_SurfaceConstraintState_TypeDefinitionIndex = 69696;

	struct alignas(8) PinballSubsystem_SurfaceConstraintState
	{
		::HCGPJGBFIAC* Surface; // 0x10
		::UnityEngine::Vector3 Normal; // 0x18
		::UnityEngine::Vector3 Tangent; // 0x24
		::UnityEngine::Vector3 StopperNormal; // 0x30

		::System::Boolean get_HasConstraint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_SURFACECONSTRAINTSTATE_GET_HASCONSTRAINT_OFFSET))(this);
		}

		::System::Boolean get_HasStopper()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_SURFACECONSTRAINTSTATE_GET_HASSTOPPER_OFFSET))(this);
		}

		/*
		static ::MoleMole::PinballSubsystem_SurfaceConstraintState Create(::HCGPJGBFIAC* surface, ::UnityEngine::Vector3 normal, ::UnityEngine::Vector3 tangent)
		{
			return ((::MoleMole::PinballSubsystem_SurfaceConstraintState(*)(::HCGPJGBFIAC*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_SURFACECONSTRAINTSTATE_CREATE_OFFSET))(surface, normal, tangent);
		}
		*/

		/*
		static ::MoleMole::PinballSubsystem_SurfaceConstraintState Create_1(::HCGPJGBFIAC* surface, ::UnityEngine::Vector3 normal, ::UnityEngine::Vector3 tangent, ::UnityEngine::Vector3 stopperNormal)
		{
			return ((::MoleMole::PinballSubsystem_SurfaceConstraintState(*)(::HCGPJGBFIAC*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_SURFACECONSTRAINTSTATE_CREATE_1_OFFSET))(surface, normal, tangent, stopperNormal);
		}
		*/
	};
}
