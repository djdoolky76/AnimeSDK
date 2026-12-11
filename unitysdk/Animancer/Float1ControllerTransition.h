#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer { class Float1ControllerState; }
namespace System { class String; }
namespace UnityEngine { class RuntimeAnimatorController; }

#define ANIMANCER_FLOAT1CONTROLLERTRANSITION_COPYFROM_OFFSET UNITYSDK_OFFSET(0x61D7A90)
#define ANIMANCER_FLOAT1CONTROLLERTRANSITION_CREATESTATE_OFFSET UNITYSDK_OFFSET(0x61D78F0)
#define ANIMANCER_FLOAT1CONTROLLERTRANSITION_GET_PARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x61D78E0)
#define ANIMANCER_FLOAT1CONTROLLERTRANSITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61D7A20)
#define ANIMANCER_FLOAT1CONTROLLERTRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x61D7980)

namespace Animancer
{
	inline static constexpr unsigned int Float1ControllerTransition_TypeDefinitionIndex = 58158;

	class Float1ControllerTransition
	{
	public:
		::System::String* _ParameterName; // 0x48

		::System::Void _ctor(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2, ::System::String* FCBF7C20B6338A31)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERTRANSITION__CTOR_OFFSET))(this, ED4E809822FDAED2, FCBF7C20B6338A31);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERTRANSITION__CTOR_1_OFFSET))(this);
		}

		::System::String*& get_ParameterName()
		{
			return ((::System::String*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERTRANSITION_GET_PARAMETERNAME_OFFSET))(this);
		}

		::Animancer::Float1ControllerState* CreateState()
		{
			return ((::Animancer::Float1ControllerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERTRANSITION_CREATESTATE_OFFSET))(this);
		}

		::System::Void CopyFrom(::Animancer::Float1ControllerTransition* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::Float1ControllerTransition*))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERTRANSITION_COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}
	};
}
