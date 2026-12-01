#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SingleLayerCharacterGhostConfig.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SINGLELAYERCHARACTERGHOSTCONFIGPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E761810)
#define UNITYENGINE_RENDERING_UNIVERSAL_SINGLELAYERCHARACTERGHOSTCONFIGPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E761830)
#define UNITYENGINE_RENDERING_UNIVERSAL_SINGLELAYERCHARACTERGHOSTCONFIGPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7617D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SingleLayerCharacterGhostConfigParameter_TypeDefinitionIndex = 27143;

	class SingleLayerCharacterGhostConfigParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::SingleLayerCharacterGhostConfig value, ::System::Boolean overrideState)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SingleLayerCharacterGhostConfig, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SINGLELAYERCHARACTERGHOSTCONFIGPARAMETER__CTOR_OFFSET))(this, value, overrideState);
		}

		::UnityEngine::Rendering::Universal::SingleLayerCharacterGhostConfig get_value()
		{
			return ((::UnityEngine::Rendering::Universal::SingleLayerCharacterGhostConfig(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SINGLELAYERCHARACTERGHOSTCONFIGPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::UnityEngine::Rendering::Universal::SingleLayerCharacterGhostConfig value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SingleLayerCharacterGhostConfig))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SINGLELAYERCHARACTERGHOSTCONFIGPARAMETER_SET_VALUE_OFFSET))(this, value);
		}
	};
}
