#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/PostProcessingData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class PostProcessData; }
namespace UnityEngine::Rendering::Universal::Internal { class ColorGradingLutPass_PassData; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14E77CB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_CONFIGUREDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14E77BF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14E75F70)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E780A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14E77690)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E77CA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E77D00)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS___CTOR_G__LOAD_7_0_OFFSET UNITYSDK_OFFSET(0x14E77F30)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ColorGradingLutPass_TypeDefinitionIndex = 48119;

	class ColorGradingLutPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Material* m_LutBuilderHdr; // 0xE0
		::UnityEngine::Rendering::Universal::Internal::ColorGradingLutPass_PassData* m_PassData; // 0xE8
		::UnityEngine::Rendering::RTHandle* m_InternalLut; // 0xF0
		::UnityEngine::Material* m_LutBuilderLdr; // 0xF8
		::UnityEngine::Experimental::Rendering::GraphicsFormat m_HdrLutFormat; // 0x100
		::UnityEngine::Experimental::Rendering::GraphicsFormat m_LdrLutFormat; // 0x104
		::System::Boolean m_AllowColorGradingACESHDR; // 0x108

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::Universal::PostProcessData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::PostProcessData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS__CTOR_OFFSET))(this, E69733F733EB6B08, AB86B43DFE29D347);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::Internal::ColorGradingLutPass_PassData* AB574096EC6CB492, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::RTHandle* A70D01275C96A959)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::Internal::ColorGradingLutPass_PassData*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_EXECUTEPASS_OFFSET))(EFF8DE3240CAF48C, AB574096EC6CB492, EF964BCCCCCC3214, A70D01275C96A959);
		}

		::System::Void Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& F136B06725E17752, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_RENDER_OFFSET))(this, BBB5C00340068E9A, F136B06725E17752, EF964BCCCCCC3214);
		}

		::System::Void Setup(::UnityEngine::Rendering::RTHandle*& F3FD6B28830947BB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_SETUP_OFFSET))(this, F3FD6B28830947BB);
		}

		::System::Void ConfigureDescriptor(::UnityEngine::Rendering::Universal::PostProcessingData& BE397883112BAA39, ::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::UnityEngine::FilterMode& A874E8B65468FDA9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PostProcessingData&, ::UnityEngine::RenderTextureDescriptor&, ::UnityEngine::FilterMode&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_CONFIGUREDESCRIPTOR_OFFSET))(this, BE397883112BAA39, A92A0A9E01FA6BEC, A874E8B65468FDA9);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_CLEANUP_OFFSET))(this);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::UnityEngine::Material* __ctor_g__Load_7_0(::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* B1D011FDA50DF417)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS___CTOR_G__LOAD_7_0_OFFSET))(this, B1D011FDA50DF417);
		}
	};
}
