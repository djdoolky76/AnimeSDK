#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/SubPassLayerSettings.h"

namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEMOTIONVECTORSUBPASS_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7C700)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileMotionVectorSubPass_PassSettings_TypeDefinitionIndex = 47518;

	class MobileMotionVectorSubPass_PassSettings
	{
	public:
		::UnityEngine::Shader* objectMotionVectorShader; // 0x18
		::UnityEngine::Rendering::Universal::Internal::SubPassLayerSettings layerSettings; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEMOTIONVECTORSUBPASS_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
