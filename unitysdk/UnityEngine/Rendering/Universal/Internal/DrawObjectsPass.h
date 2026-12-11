#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/URPProfileId.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/RenderQueueRange.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Rendering/StencilState.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal::Internal { class DrawObjectsPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS_CAMERASETUP_OFFSET UNITYSDK_OFFSET(0x14D7DC00)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14D7DC90)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D7DA10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x14D7DA00)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14D7D4B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D7E360)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14D7D1B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14D7E260)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7D080)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DrawObjectsPass_TypeDefinitionIndex = 47525;

	class DrawObjectsPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::System::Int32* StaticGet_s_DrawObjectPassDataPropID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DrawObjectsPass_TypeDefinitionIndex)->GetStaticField(0xB554, 1);
		}
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* m_ShaderTagIdList; // 0xE0
		::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData* m_PassData; // 0xE8
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xF0
		::System::String* m_ProfilerTag; // 0xF8
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0x100
		::System::Boolean m_ShouldTransparentsReceiveShadows; // 0x118
		::System::Boolean m_IsOpaque; // 0x119
		::System::Boolean m_UseDepthPriming; // 0x11A
		::System::Byte _padding0[0x1];
		::UnityEngine::Rendering::RenderStateBlock m_RenderStateBlock; // 0x11C

		::System::Void _ctor(::System::String* F8C2E6536A2758BB, ::System::Boolean B022044654C27E89, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::RenderQueueRange E0A82D32A7B08DF9, ::UnityEngine::LayerMask A0B637322D792280, ::UnityEngine::Rendering::StencilState A2160BDAD856B009, ::System::Int32 FC953C26661680CF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::RenderQueueRange, ::UnityEngine::LayerMask, ::UnityEngine::Rendering::StencilState, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS__CTOR_OFFSET))(this, F8C2E6536A2758BB, B022044654C27E89, E69733F733EB6B08, E0A82D32A7B08DF9, A0B637322D792280, A2160BDAD856B009, FC953C26661680CF);
		}

		::System::Void _ctor_1(::System::String* F8C2E6536A2758BB, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* ED6902B51428D3F3, ::System::Boolean B022044654C27E89, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::RenderQueueRange E0A82D32A7B08DF9, ::UnityEngine::LayerMask A0B637322D792280, ::UnityEngine::Rendering::StencilState A2160BDAD856B009, ::System::Int32 FC953C26661680CF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>*, ::System::Boolean, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::RenderQueueRange, ::UnityEngine::LayerMask, ::UnityEngine::Rendering::StencilState, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS__CTOR_1_OFFSET))(this, F8C2E6536A2758BB, ED6902B51428D3F3, B022044654C27E89, E69733F733EB6B08, E0A82D32A7B08DF9, A0B637322D792280, A2160BDAD856B009, FC953C26661680CF);
		}

		::System::Void _ctor_2(::UnityEngine::Rendering::Universal::URPProfileId A4C7D32A4D577D6D, ::System::Boolean B022044654C27E89, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::RenderQueueRange E0A82D32A7B08DF9, ::UnityEngine::LayerMask A0B637322D792280, ::UnityEngine::Rendering::StencilState A2160BDAD856B009, ::System::Int32 FC953C26661680CF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::URPProfileId, ::System::Boolean, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::RenderQueueRange, ::UnityEngine::LayerMask, ::UnityEngine::Rendering::StencilState, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS__CTOR_2_OFFSET))(this, A4C7D32A4D577D6D, B022044654C27E89, E69733F733EB6B08, E0A82D32A7B08DF9, A0B637322D792280, A2160BDAD856B009, FC953C26661680CF);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS__CCTOR_OFFSET))();
		}

		::System::Void Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle AA0F97E7D489E4E8, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle EEC72BED080CA8A2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle AD7FEAD7ADC2A5A3, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F8AAB7353FA49576, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS_RENDER_OFFSET))(this, BBB5C00340068E9A, AA0F97E7D489E4E8, EEC72BED080CA8A2, AD7FEAD7ADC2A5A3, F8AAB7353FA49576, EF964BCCCCCC3214);
		}

		::System::Void OnExecute(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS_ONEXECUTE_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void CameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS_CAMERASETUP_OFFSET))(BA7C6ED53DB25D8F, AB86B43DFE29D347, EF964BCCCCCC3214);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::System::Boolean E8720BAAF5BA87DF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData*, ::UnityEngine::Rendering::Universal::RenderingData&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS_EXECUTEPASS_OFFSET))(EFF8DE3240CAF48C, AB86B43DFE29D347, EF964BCCCCCC3214, E8720BAAF5BA87DF);
		}
	};
}
