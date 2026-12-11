#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer { class ControllerState; }
namespace UnityEngine { class RuntimeAnimatorController; }

#define ANIMANCER_CONTROLLERTRANSITION_COPYFROM_OFFSET UNITYSDK_OFFSET(0x61C6090)
#define ANIMANCER_CONTROLLERTRANSITION_CREATESTATE_OFFSET UNITYSDK_OFFSET(0x61C60B0)
#define ANIMANCER_CONTROLLERTRANSITION_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x61C61B0)
#define ANIMANCER_CONTROLLERTRANSITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61C6250)
#define ANIMANCER_CONTROLLERTRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x61C6120)

namespace Animancer
{
	inline static constexpr unsigned int ControllerTransition_TypeDefinitionIndex = 58105;

	class ControllerTransition
	{
	public:
		::System::Void _ctor(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERTRANSITION__CTOR_OFFSET))(this, ED4E809822FDAED2);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERTRANSITION__CTOR_1_OFFSET))(this);
		}

		::System::Void CopyFrom(::Animancer::ControllerTransition* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ControllerTransition*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERTRANSITION_COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::Animancer::ControllerState* CreateState()
		{
			return ((::Animancer::ControllerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERTRANSITION_CREATESTATE_OFFSET))(this);
		}

		static ::Animancer::ControllerTransition* op_Implicit(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2)
		{
			return ((::Animancer::ControllerTransition*(*)(::UnityEngine::RuntimeAnimatorController*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERTRANSITION_OP_IMPLICIT_OFFSET))(ED4E809822FDAED2);
		}
	};
}
