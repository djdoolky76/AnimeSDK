#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/AttachmentDescriptor.h"

namespace System { class String; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class GBufferData; }
namespace UnityEngine::Rendering::Universal { class PreZPassData; }
namespace UnityEngine::Rendering::Universal { class PreZPassSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS_CREATEATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x14D45D40)
#define UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS_RECORDPASS_OFFSET UNITYSDK_OFFSET(0x14D45A90)
#define UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D44A40)
#define UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D45AD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS_SUBPASSES_OFFSET UNITYSDK_OFFSET(0x14D45A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D45AA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D45BD0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PreZPass_TypeDefinitionIndex = 47337;

	class PreZPass
	{
	public:
		static ::System::Int32* StaticGet_s_AdditionalLightsShadowmapTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PreZPass_TypeDefinitionIndex)->GetStaticField(0xAFE4, 1);
		}
		static ::System::Int32* StaticGet_s_MainLightShadowmapTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PreZPass_TypeDefinitionIndex)->GetStaticField(0xAFE8, 1);
		}
		::UnityEngine::Rendering::Universal::GBufferData* m_GBufferData; // 0xF0
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* m_PreZLoads; // 0xF8
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* m_PreZStores; // 0x100

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::Universal::PreZPassSettings* BD0512B7DB2AAB3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::PreZPassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, BD0512B7DB2AAB3E);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void SubPasses(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::PreZPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::PreZPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS_SUBPASSES_OFFSET))(this, EFF8DE3240CAF48C, AB574096EC6CB492);
		}

		::System::Void RecordPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder& FFBFD5E0390522F2, ::UnityEngine::Rendering::Universal::PreZPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder&, ::UnityEngine::Rendering::Universal::PreZPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS_RECORDPASS_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB, FFBFD5E0390522F2, AB574096EC6CB492);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::PreZPassSettings* BD0512B7DB2AAB3E, ::UnityEngine::Rendering::Universal::RenderPassEvent F77112AAC5F71230, ::UnityEngine::Rendering::Universal::GBufferData* F7B10AE290326E1C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PreZPassSettings*, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::GBufferData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS_SETUP_OFFSET))(this, BD0512B7DB2AAB3E, F77112AAC5F71230, F7B10AE290326E1C);
		}

		::System::Void CreateAttachments(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::PreZPassData* AB574096EC6CB492, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor>& B6F00493429FE827, ::System::Int32& F3A8F48A39B81216)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::PreZPassData*, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS_CREATEATTACHMENTS_OFFSET))(this, EFF8DE3240CAF48C, AB574096EC6CB492, B6F00493429FE827, F3A8F48A39B81216);
		}
	};
}
