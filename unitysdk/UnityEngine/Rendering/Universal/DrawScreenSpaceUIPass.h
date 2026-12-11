#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class DrawScreenSpaceUIPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_CONFIGURECOLORDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14DB1FC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_CONFIGUREDEPTHDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14DB24B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DB2050)
#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14DB2D70)
#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DB2870)
#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_RENDEROFFSCREEN_OFFSET UNITYSDK_OFFSET(0x14DB2E10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_RENDEROVERLAY_OFFSET UNITYSDK_OFFSET(0x14DB2550)
#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DB2210)
#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB2180)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DrawScreenSpaceUIPass_TypeDefinitionIndex = 47637;

	class DrawScreenSpaceUIPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::Universal::DrawScreenSpaceUIPass_PassData* m_PassData; // 0xE0
		::UnityEngine::Rendering::RTHandle* m_ColorTarget; // 0xE8
		::UnityEngine::Rendering::RTHandle* m_DepthTarget; // 0xF0
		::System::Boolean m_RenderOffscreen; // 0xF8

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::System::Boolean AACB9C8218BEAAF1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS__CTOR_OFFSET))(this, E69733F733EB6B08, AACB9C8218BEAAF1);
		}

		static ::System::Void ConfigureColorDescriptor(::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::System::Int32 EFE6F91CC32180B7, ::System::Int32 B661DB63D935A2F9)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTextureDescriptor&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_CONFIGURECOLORDESCRIPTOR_OFFSET))(A92A0A9E01FA6BEC, EFE6F91CC32180B7, B661DB63D935A2F9);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::System::Int32 A61BE523A8709017)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_SETUP_OFFSET))(this, F8200853BC1864A9, A61BE523A8709017);
		}

		static ::System::Void ConfigureDepthDescriptor(::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::System::Int32 A61BE523A8709017, ::System::Int32 EFE6F91CC32180B7, ::System::Int32 B661DB63D935A2F9)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTextureDescriptor&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_CONFIGUREDEPTHDESCRIPTOR_OFFSET))(A92A0A9E01FA6BEC, A61BE523A8709017, EFE6F91CC32180B7, B661DB63D935A2F9);
		}

		::System::Void RenderOverlay(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& F935AA17B0B09788, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& E7685E2996C6A39E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_RENDEROVERLAY_OFFSET))(this, BBB5C00340068E9A, F935AA17B0B09788, E7685E2996C6A39E, EF964BCCCCCC3214);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::DrawScreenSpaceUIPass_PassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::DrawScreenSpaceUIPass_PassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_EXECUTEPASS_OFFSET))(EFF8DE3240CAF48C, AB574096EC6CB492);
		}

		::System::Void RenderOffscreen(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::System::Int32 A61BE523A8709017, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& F846B53F2831829D, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::System::Int32, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_RENDEROFFSCREEN_OFFSET))(this, BBB5C00340068E9A, A61BE523A8709017, F846B53F2831829D, EF964BCCCCCC3214);
		}
	};
}
