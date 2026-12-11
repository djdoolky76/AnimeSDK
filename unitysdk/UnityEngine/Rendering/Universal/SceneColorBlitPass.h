#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/AttachmentDescriptor.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class SceneColorBlitPassData; }
namespace UnityEngine::Rendering::Universal { class SceneColorBlitPassSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_CREATEATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x14DB9300)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DB9250)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_EXECUTECOPYCOLORPASS_OFFSET UNITYSDK_OFFSET(0x14DB8070)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_EXECUTEDRAWOBJECTSPASS_OFFSET UNITYSDK_OFFSET(0x14DB7AA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_INITSHADERTAGIDS_OFFSET UNITYSDK_OFFSET(0x14DB7ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_RECORDCOPYCOLORPASS_OFFSET UNITYSDK_OFFSET(0x14DB8780)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_RECORDDRAWOBJECTSPASS_OFFSET UNITYSDK_OFFSET(0x14DB8C00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_RECORDPASS_OFFSET UNITYSDK_OFFSET(0x14DB7A90)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DB83A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DB9320)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_SUBPASSES_OFFSET UNITYSDK_OFFSET(0x14DB7A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DB7FF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB7E60)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SceneColorBlitPass_TypeDefinitionIndex = 47661;

	class SceneColorBlitPass
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_s_DrawSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(SceneColorBlitPass_TypeDefinitionIndex)->GetStaticField(0x293E0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_s_CopyColorSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(SceneColorBlitPass_TypeDefinitionIndex)->GetStaticField(0x293E8, 2);
		}
		static ::System::Int32* StaticGet_CameraAfterTransparentTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SceneColorBlitPass_TypeDefinitionIndex)->GetStaticField(0xB690, 1);
		}
		static ::System::Int32* StaticGet_CameraOpaqueTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SceneColorBlitPass_TypeDefinitionIndex)->GetStaticField(0xB694, 1);
		}
		::UnityEngine::Rendering::RTHandle* _copyColorHandle; // 0xF0
		::UnityEngine::Material* _copyColorMaterial; // 0xF8

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::Universal::SceneColorBlitPassSettings* BD0512B7DB2AAB3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::SceneColorBlitPassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, BD0512B7DB2AAB3E);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS__CCTOR_OFFSET))();
		}

		::System::Void SubPasses(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::SceneColorBlitPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::SceneColorBlitPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_SUBPASSES_OFFSET))(this, EFF8DE3240CAF48C, AB574096EC6CB492);
		}

		::System::Void RecordPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder& FFBFD5E0390522F2, ::UnityEngine::Rendering::Universal::SceneColorBlitPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder&, ::UnityEngine::Rendering::Universal::SceneColorBlitPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_RECORDPASS_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB, FFBFD5E0390522F2, AB574096EC6CB492);
		}

		static ::System::Void ExecuteDrawObjectsPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::SceneColorBlitPassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::SceneColorBlitPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_EXECUTEDRAWOBJECTSPASS_OFFSET))(EFF8DE3240CAF48C, AB86B43DFE29D347);
		}

		::System::Void InitShaderTagIds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_INITSHADERTAGIDS_OFFSET))(this);
		}

		static ::System::Void ExecuteCopyColorPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::SceneColorBlitPassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::SceneColorBlitPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_EXECUTECOPYCOLORPASS_OFFSET))(EFF8DE3240CAF48C, AB86B43DFE29D347);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void RecordDrawObjectsPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle EFB1B5DD79E9245A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle AEE151776F7121E7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_RECORDDRAWOBJECTSPASS_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB, EFB1B5DD79E9245A, AEE151776F7121E7);
		}

		::System::Void CreateAttachments(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::SceneColorBlitPassData* AB574096EC6CB492, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor>& B6F00493429FE827, ::System::Int32& F3A8F48A39B81216)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::SceneColorBlitPassData*, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_CREATEATTACHMENTS_OFFSET))(this, EFF8DE3240CAF48C, AB574096EC6CB492, B6F00493429FE827, F3A8F48A39B81216);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::SceneColorBlitPassSettings* BD0512B7DB2AAB3E, ::UnityEngine::Rendering::Universal::RenderPassEvent F77112AAC5F71230, ::UnityEngine::Material* BEA963A2C6F2C57C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SceneColorBlitPassSettings*, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_SETUP_OFFSET))(this, BD0512B7DB2AAB3E, F77112AAC5F71230, BEA963A2C6F2C57C);
		}

		::System::Void RecordCopyColorPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle EFB1B5DD79E9245A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle AEE151776F7121E7, ::UnityEngine::RenderTextureDescriptor E67E62C444C69C33)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS_RECORDCOPYCOLORPASS_OFFSET))(this, BBB5C00340068E9A, EFB1B5DD79E9245A, AEE151776F7121E7, E67E62C444C69C33);
		}
	};
}
