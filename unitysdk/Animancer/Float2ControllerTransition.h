#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer { class Float2ControllerState; }
namespace System { class String; }
namespace UnityEngine { class RuntimeAnimatorController; }

#define ANIMANCER_FLOAT2CONTROLLERTRANSITION_COPYFROM_OFFSET UNITYSDK_OFFSET(0x61B20F0)
#define ANIMANCER_FLOAT2CONTROLLERTRANSITION_CREATESTATE_OFFSET UNITYSDK_OFFSET(0x61B2140)
#define ANIMANCER_FLOAT2CONTROLLERTRANSITION_GET_PARAMETERNAMEX_OFFSET UNITYSDK_OFFSET(0x61B2230)
#define ANIMANCER_FLOAT2CONTROLLERTRANSITION_GET_PARAMETERNAMEY_OFFSET UNITYSDK_OFFSET(0x61B22B0)
#define ANIMANCER_FLOAT2CONTROLLERTRANSITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61B2240)
#define ANIMANCER_FLOAT2CONTROLLERTRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x61B2030)

namespace Animancer
{
	inline static constexpr unsigned int Float2ControllerTransition_TypeDefinitionIndex = 58047;

	class Float2ControllerTransition
	{
	public:
		::System::String* _ParameterNameX; // 0x48
		::System::String* _ParameterNameY; // 0x50

		::System::Void _ctor(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2, ::System::String* A20D172D6FBC2050, ::System::String* E62E81518B1C7766)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERTRANSITION__CTOR_OFFSET))(this, ED4E809822FDAED2, A20D172D6FBC2050, E62E81518B1C7766);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERTRANSITION__CTOR_1_OFFSET))(this);
		}

		::System::Void CopyFrom(::Animancer::Float2ControllerTransition* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::Float2ControllerTransition*))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERTRANSITION_COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::Animancer::Float2ControllerState* CreateState()
		{
			return ((::Animancer::Float2ControllerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERTRANSITION_CREATESTATE_OFFSET))(this);
		}

		::System::String*& get_ParameterNameX()
		{
			return ((::System::String*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERTRANSITION_GET_PARAMETERNAMEX_OFFSET))(this);
		}

		::System::String*& get_ParameterNameY()
		{
			return ((::System::String*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERTRANSITION_GET_PARAMETERNAMEY_OFFSET))(this);
		}
	};
}
