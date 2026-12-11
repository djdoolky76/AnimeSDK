#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PASSDATA_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14DD0290)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PASSDATA_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14DD02A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC4A70)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CanvasPass_PassData_TypeDefinitionIndex = 47731;

	class CanvasPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* _settings; // 0x10
		::UnityEngine::Camera* camera; // 0x18
		::UnityEngine::Material* canvasMaterial; // 0x20
		::UnityEngine::Matrix4x4 cameraProjectionMatrix; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle canvasTexture; // 0x68
		::UnityEngine::Vector3 snappedCameraPosition; // 0x70
		::UnityEngine::RenderTextureFormat canvasFormat; // 0x7C
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle rendererList; // 0x80
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle canvasHistoryTexture; // 0x88
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle canvasTempTexture; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PASSDATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* get_settings()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PASSDATA_GET_SETTINGS_OFFSET))(this);
		}

		::System::Void set_settings(::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PASSDATA_SET_SETTINGS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
