#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/RenderQueueRange.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class DepthOnlyPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14D63F80)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D64340)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_GET_DESTINATION_OFFSET UNITYSDK_OFFSET(0x14D642B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_GET_SHADERTAGID_OFFSET UNITYSDK_OFFSET(0x14D642D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0x14D64410)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D644E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14D63970)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D64320)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_SET_DESTINATION_OFFSET UNITYSDK_OFFSET(0x14D642C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_SET_SHADERTAGID_OFFSET UNITYSDK_OFFSET(0x14D63F70)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D642E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D641A0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DepthOnlyPass_TypeDefinitionIndex = 47449;

	class DepthOnlyPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_k_ShaderTagId()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(DepthOnlyPass_TypeDefinitionIndex)->GetStaticField(0xAEE0, 1);
		}
		::UnityEngine::Rendering::RTHandle* _destination_k__BackingField; // 0xE0
		::UnityEngine::Rendering::Universal::Internal::DepthOnlyPass_PassData* m_PassData; // 0xE8
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0xF0
		::UnityEngine::Rendering::ShaderTagId _shaderTagId_k__BackingField; // 0x108
		::UnityEngine::Experimental::Rendering::GraphicsFormat depthStencilFormat; // 0x10C

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::RenderQueueRange E0A82D32A7B08DF9, ::UnityEngine::LayerMask A0B637322D792280)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::RenderQueueRange, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS__CTOR_OFFSET))(this, E69733F733EB6B08, E0A82D32A7B08DF9, A0B637322D792280);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS__CCTOR_OFFSET))();
		}

		::System::Void Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& AAB5582DC64BF623, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_RENDER_OFFSET))(this, BBB5C00340068E9A, AAB5582DC64BF623, EF964BCCCCCC3214);
		}

		::System::Void set_shaderTagId(::UnityEngine::Rendering::ShaderTagId E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ShaderTagId))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_SET_SHADERTAGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::Internal::DepthOnlyPass_PassData* AB574096EC6CB492, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::Internal::DepthOnlyPass_PassData*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_EXECUTEPASS_OFFSET))(EFF8DE3240CAF48C, AB574096EC6CB492, EF964BCCCCCC3214);
		}

		::UnityEngine::Rendering::RTHandle* get_destination()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_GET_DESTINATION_OFFSET))(this);
		}

		::System::Void set_destination(::UnityEngine::Rendering::RTHandle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_SET_DESTINATION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::ShaderTagId get_shaderTagId()
		{
			return ((::UnityEngine::Rendering::ShaderTagId(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_GET_SHADERTAGID_OFFSET))(this);
		}

		::System::Void Setup(::UnityEngine::RenderTextureDescriptor BE68749B64FB92E7, ::UnityEngine::Rendering::RTHandle* B89027A51996A516)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTextureDescriptor, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_SETUP_OFFSET))(this, BE68749B64FB92E7, B89027A51996A516);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
