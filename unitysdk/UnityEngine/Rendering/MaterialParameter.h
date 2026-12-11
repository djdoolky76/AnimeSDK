#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_MATERIALPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CBC6C0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int MaterialParameter_TypeDefinitionIndex = 54362;

	class MaterialParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Material* E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MATERIALPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}
	};
}
