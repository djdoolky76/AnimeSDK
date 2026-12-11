#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/CanvasPass_PassData.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class GrassMotionFeature_GrassMotionPass_Settings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_DATA_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14D18870)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_DATA_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14D18880)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D188C0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int GrassMotionFeature_GrassMotionPass_Data_TypeDefinitionIndex = 47198;

	class GrassMotionFeature_GrassMotionPass_Data : public ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassData
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::GrassMotionFeature_GrassMotionPass_Settings* _settings; // 0x98
		::UnityEngine::Vector3 cameraPositionHistory; // 0xA0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle gradient; // 0xAC
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle temp; // 0xB4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_DATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* get_settings()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_DATA_GET_SETTINGS_OFFSET))(this);
		}

		::System::Void set_settings(::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_DATA_SET_SETTINGS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
