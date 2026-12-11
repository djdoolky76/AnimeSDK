#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/AttachmentDescriptor.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class TransparentBeforeUIFeature; }
namespace UnityEngine::Rendering::Universal { class UIRenderPassData; }
namespace UnityEngine::Rendering::Universal { class UIRenderPassSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS_CREATEATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x14E80530)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14E81680)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS_RECORDPASS_OFFSET UNITYSDK_OFFSET(0x14E7FB00)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E80940)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E80500)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS_SUBPASSES_OFFSET UNITYSDK_OFFSET(0x14E80350)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E7FA00)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E80180)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UIRenderPass_TypeDefinitionIndex = 48147;

	class UIRenderPass
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_s_UISampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UIRenderPass_TypeDefinitionIndex)->GetStaticField(0x29AA8, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>** StaticGet_s_TransparentBeforeUITags()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>**)Il2CppClass::FromTypeDefinitionIndex(UIRenderPass_TypeDefinitionIndex)->GetStaticField(0x29AB0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_s_TransparentBeforeUISampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UIRenderPass_TypeDefinitionIndex)->GetStaticField(0x29AB8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_s_FinalPostBlitSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UIRenderPass_TypeDefinitionIndex)->GetStaticField(0x29AC0, 2);
		}
		static ::System::Int32* StaticGet__BlitToBackbuffer()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRenderPass_TypeDefinitionIndex)->GetStaticField(0xBBE8, 1);
		}
		::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature* _mergedTransparentBeforeUI; // 0xF0
		::UnityEngine::Material* _clearMaterial; // 0xF8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::Universal::UIRenderPassSettings* BD0512B7DB2AAB3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::UIRenderPassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, BD0512B7DB2AAB3E);
		}

		::System::Void RecordPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder& FFBFD5E0390522F2, ::UnityEngine::Rendering::Universal::UIRenderPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder&, ::UnityEngine::Rendering::Universal::UIRenderPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS_RECORDPASS_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB, FFBFD5E0390522F2, AB574096EC6CB492);
		}

		::System::Void SubPasses(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::UIRenderPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::UIRenderPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS_SUBPASSES_OFFSET))(this, EFF8DE3240CAF48C, AB574096EC6CB492);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::UIRenderPassSettings* BD0512B7DB2AAB3E, ::UnityEngine::Rendering::Universal::RenderPassEvent F77112AAC5F71230, ::UnityEngine::Material* F3E084E327D0F55B, ::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature* F922807508D74F3E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UIRenderPassSettings*, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Material*, ::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS_SETUP_OFFSET))(this, BD0512B7DB2AAB3E, F77112AAC5F71230, F3E084E327D0F55B, F922807508D74F3E);
		}

		::System::Void CreateAttachments(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::UIRenderPassData* AB574096EC6CB492, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor>& B6F00493429FE827, ::System::Int32& F3A8F48A39B81216)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::UIRenderPassData*, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS_CREATEATTACHMENTS_OFFSET))(this, EFF8DE3240CAF48C, AB574096EC6CB492, B6F00493429FE827, F3A8F48A39B81216);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void ExecutePass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::UIRenderPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::UIRenderPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS_EXECUTEPASS_OFFSET))(this, EFF8DE3240CAF48C, AB574096EC6CB492);
		}
	};
}
