#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer { class Float3ControllerState; }
namespace System { class String; }
namespace UnityEngine { class RuntimeAnimatorController; }

#define ANIMANCER_FLOAT3CONTROLLERTRANSITION_COPYFROM_OFFSET UNITYSDK_OFFSET(0x61CC0E0)
#define ANIMANCER_FLOAT3CONTROLLERTRANSITION_CREATESTATE_OFFSET UNITYSDK_OFFSET(0x61CC130)
#define ANIMANCER_FLOAT3CONTROLLERTRANSITION_GET_PARAMETERNAMEX_OFFSET UNITYSDK_OFFSET(0x61CC310)
#define ANIMANCER_FLOAT3CONTROLLERTRANSITION_GET_PARAMETERNAMEY_OFFSET UNITYSDK_OFFSET(0x61CC300)
#define ANIMANCER_FLOAT3CONTROLLERTRANSITION_GET_PARAMETERNAMEZ_OFFSET UNITYSDK_OFFSET(0x61CC2F0)
#define ANIMANCER_FLOAT3CONTROLLERTRANSITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61CC220)
#define ANIMANCER_FLOAT3CONTROLLERTRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x61CC070)

namespace Animancer
{
	inline static constexpr unsigned int Float3ControllerTransition_TypeDefinitionIndex = 58118;

	class Float3ControllerTransition
	{
	public:
		::System::String* _ParameterNameX; // 0x48
		::System::String* _ParameterNameY; // 0x50
		::System::String* _ParameterNameZ; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERTRANSITION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2, ::System::String* A20D172D6FBC2050, ::System::String* E62E81518B1C7766, ::System::String* B92C904F24CE748E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERTRANSITION__CTOR_1_OFFSET))(this, ED4E809822FDAED2, A20D172D6FBC2050, E62E81518B1C7766, B92C904F24CE748E);
		}

		::System::Void CopyFrom(::Animancer::Float3ControllerTransition* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::Float3ControllerTransition*))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERTRANSITION_COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::Animancer::Float3ControllerState* CreateState()
		{
			return ((::Animancer::Float3ControllerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERTRANSITION_CREATESTATE_OFFSET))(this);
		}

		::System::String*& get_ParameterNameZ()
		{
			return ((::System::String*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERTRANSITION_GET_PARAMETERNAMEZ_OFFSET))(this);
		}

		::System::String*& get_ParameterNameY()
		{
			return ((::System::String*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERTRANSITION_GET_PARAMETERNAMEY_OFFSET))(this);
		}

		::System::String*& get_ParameterNameX()
		{
			return ((::System::String*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERTRANSITION_GET_PARAMETERNAMEX_OFFSET))(this);
		}
	};
}
