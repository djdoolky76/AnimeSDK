#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofQuality.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DIAPHRAGMDOFQUALITYPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7662E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DiaphragmDofQualityParameter_TypeDefinitionIndex = 27659;

	class DiaphragmDofQualityParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::DiaphragmDofQuality value, ::System::Boolean overrideState)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DiaphragmDofQuality, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DIAPHRAGMDOFQUALITYPARAMETER__CTOR_OFFSET))(this, value, overrideState);
		}
	};
}
