#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class PVFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_SELECTIONPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E17250)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_SelectionPass_PassData_TypeDefinitionIndex = 47851;

	class PVFeature_SelectionPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::PVFeature_PassSettings* settings; // 0x10
		::UnityEngine::Material* material; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvAlbedo; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle characterAlbedo; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle characterOutlineRendererList; // 0x30
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvPosition; // 0x38
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle characterOutlineAlbedo; // 0x40
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle characterRendererList; // 0x48
		::System::Boolean mainLightShadowsScreenEnabled; // 0x50
		::System::Byte _padding0[0x3];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle albedoRendererList; // 0x54
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvNormal; // 0x5C
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle character; // 0x64
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvDepth; // 0x6C
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle characterLightShadow; // 0x74
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle characterOutline; // 0x7C
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle rendererList; // 0x84
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle sceneLightShadowRendererList; // 0x8C
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvSelection; // 0x94
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x9C
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle normal; // 0xA4
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle characterOutlineLightShadow; // 0xAC
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvLightShadow; // 0xB4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_SELECTIONPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
