#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/VREffectsSourceSampleMode.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTSSOURCESAMPLEMODEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E472D60)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int VREffectsSourceSampleModeParameter_TypeDefinitionIndex = 27593;

	class VREffectsSourceSampleModeParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::VREffectsSourceSampleMode value, ::System::Boolean overrideState)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::VREffectsSourceSampleMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTSSOURCESAMPLEMODEPARAMETER__CTOR_OFFSET))(this, value, overrideState);
		}
	};
}
