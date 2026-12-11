#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal::Internal { class MobileGBufferDecalSubPass_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileGBufferSubPass_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileMotionVectorSubPass_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class MobilePreZSubPass_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileTerrainSubPass_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_SETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E01560)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileGBufferRenderPass_Settings_TypeDefinitionIndex = 47811;

	class MobileGBufferRenderPass_Settings : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::MobilePreZSubPass_PassSettings* preZSettings; // 0x10
		::UnityEngine::Rendering::Universal::Internal::MobileGBufferSubPass_PassSettings* gbufferSettings; // 0x18
		::UnityEngine::Rendering::Universal::Internal::MobileGBufferDecalSubPass_PassSettings* gbufferDecalSettings; // 0x20
		::UnityEngine::Rendering::Universal::Internal::MobileTerrainSubPass_PassSettings* terrainSettings; // 0x28
		::UnityEngine::Rendering::Universal::Internal::MobileMotionVectorSubPass_PassSettings* motionVectorSettings; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_SETTINGS__CTOR_OFFSET))(this);
		}
	};
}
