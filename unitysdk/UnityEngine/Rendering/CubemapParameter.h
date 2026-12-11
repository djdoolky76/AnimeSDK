#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class Texture; }

#define UNITYENGINE_RENDERING_CUBEMAPPARAMETER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14CA9B90)
#define UNITYENGINE_RENDERING_CUBEMAPPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA9C60)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CubemapParameter_TypeDefinitionIndex = 54264;

	class CubemapParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Texture* E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CUBEMAPPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CUBEMAPPARAMETER_GETHASHCODE_OFFSET))(this);
		}
	};
}
