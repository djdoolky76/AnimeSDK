#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine::NAPRenderPipeline0 { class ProfilingSampler; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class UIPostProcessController; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_UIPOSTPROCESSRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x1FFC69B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_UIPOSTPROCESSRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFC7A60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_UIPOSTPROCESSRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x1FFC7970)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int UIPostProcessRenderer_TypeDefinitionIndex = 27448;

	class UIPostProcessRenderer : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_s_SourceTexelSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessRenderer_TypeDefinitionIndex)->GetStaticField(0x7640);
		}
		static ::System::Int32* StaticGet_s_TemporaryColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessRenderer_TypeDefinitionIndex)->GetStaticField(0x7644);
		}
		static ::System::Int32* StaticGet_s_SourceTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessRenderer_TypeDefinitionIndex)->GetStaticField(0x7648);
		}
		static ::System::Int32* StaticGet_s_ConvertToSRGB()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPostProcessRenderer_TypeDefinitionIndex)->GetStaticField(0x764C);
		}
		// static const ::System::Int32 k_EffectPass = 0x0; // 0x0
		::UnityEngine::MaterialPropertyBlock* m_Properties; // 0x10
		::UnityEngine::NAPRenderPipeline0::ProfilingSampler* m_Sampler; // 0x18
		::System::Boolean m_WarnedUnsupportedCamera; // 0x20
		::System::Boolean m_WarnedMetalBackBuffer; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_UIPOSTPROCESSRENDERER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_UIPOSTPROCESSRENDERER__CCTOR_OFFSET))();
		}

		::System::Void Render(::UnityEngine::Rendering::CommandBuffer* cmd, ::UnityEngine::NAPRenderPipeline0::CameraData& cameraData, ::UnityEngine::Rendering::RenderTargetIdentifier colorTarget, ::UnityEngine::Rendering::RenderTargetIdentifier depthTarget, ::UnityEngine::RenderTextureDescriptor descriptor, ::System::Boolean offScreenUI, ::UnityEngine::Material* material, ::UnityEngine::Rendering::Universal::UIPostProcessController* controller)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::NAPRenderPipeline0::CameraData&, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::RenderTextureDescriptor, ::System::Boolean, ::UnityEngine::Material*, ::UnityEngine::Rendering::Universal::UIPostProcessController*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_UIPOSTPROCESSRENDERER_RENDER_OFFSET))(this, cmd, cameraData, colorTarget, depthTarget, descriptor, offScreenUI, material, controller);
		}
	};
}
