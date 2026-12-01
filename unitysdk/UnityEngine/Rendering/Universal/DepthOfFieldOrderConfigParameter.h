#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofOrderConfig.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELDORDERCONFIGPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E3DD1B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DepthOfFieldOrderConfigParameter_TypeDefinitionIndex = 27972;

	class DepthOfFieldOrderConfigParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::DofOrderConfig value, ::System::Boolean overrideState)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DofOrderConfig, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELDORDERCONFIGPARAMETER__CTOR_OFFSET))(this, value, overrideState);
		}
	};
}
