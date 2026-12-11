#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/AttachmentDescriptor.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class DistortionPassData; }
namespace UnityEngine::Rendering::Universal { class DistortionPassSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_APPLYDISTORTION_OFFSET UNITYSDK_OFFSET(0x14D4D1A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_COPYCOLOR_OFFSET UNITYSDK_OFFSET(0x14D4A6C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_CREATEATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x14D4D0C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_DRAWDISTORTIONVECTOR_OFFSET UNITYSDK_OFFSET(0x14D4AC90)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_DRAWWITHDEPTHDOWNSAMPLE_OFFSET UNITYSDK_OFFSET(0x14D4B020)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_DRAWWITHOUTDEPTHDOWNSAMPLE_OFFSET UNITYSDK_OFFSET(0x14D4B600)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_INITSHADERTAGIDS_OFFSET UNITYSDK_OFFSET(0x14D4CFA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_RECORDPASS_OFFSET UNITYSDK_OFFSET(0x14D4AC80)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D4BAF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D4D7F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_SUBPASSES_OFFSET UNITYSDK_OFFSET(0x14D4D120)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D4A5C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4D130)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistortionPass_TypeDefinitionIndex = 47349;

	class DistortionPass
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_s_ApplySampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(DistortionPass_TypeDefinitionIndex)->GetStaticField(0x28988, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_s_CopyColorSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(DistortionPass_TypeDefinitionIndex)->GetStaticField(0x28990, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_s_DrawVectorSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(DistortionPass_TypeDefinitionIndex)->GetStaticField(0x28998, 2);
		}
		static ::System::Int32* StaticGet_DepthDownsampleScale()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DistortionPass_TypeDefinitionIndex)->GetStaticField(0xAE30, 1);
		}
		static ::System::Int32* StaticGet_DistortionUvScale()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DistortionPass_TypeDefinitionIndex)->GetStaticField(0xAE34, 1);
		}
		static ::System::Int32* StaticGet_CameraAfterTransparentTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DistortionPass_TypeDefinitionIndex)->GetStaticField(0xAE38, 1);
		}
		static ::System::Int32* StaticGet_DistortionCopyColorTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DistortionPass_TypeDefinitionIndex)->GetStaticField(0xAE3C, 1);
		}
		static ::System::Int32* StaticGet_DistortionUvOffsetTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DistortionPass_TypeDefinitionIndex)->GetStaticField(0xAE40, 1);
		}
		static ::System::Int32* StaticGet_SourceDepthTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DistortionPass_TypeDefinitionIndex)->GetStaticField(0xAE44, 1);
		}
		static ::System::Int32* StaticGet_SourceDepthTexelSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DistortionPass_TypeDefinitionIndex)->GetStaticField(0xAE48, 1);
		}
		::UnityEngine::Material* _depthDownsampleMaterial; // 0xF0
		::UnityEngine::Material* _copyColorMaterial; // 0xF8
		::UnityEngine::Material* _applyMaterial; // 0x100

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::Universal::DistortionPassSettings* BD0512B7DB2AAB3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::DistortionPassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, BD0512B7DB2AAB3E);
		}

		static ::System::Void CopyColor(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::DistortionPassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::DistortionPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_COPYCOLOR_OFFSET))(EFF8DE3240CAF48C, AB86B43DFE29D347);
		}

		::System::Void RecordPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder& FFBFD5E0390522F2, ::UnityEngine::Rendering::Universal::DistortionPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder&, ::UnityEngine::Rendering::Universal::DistortionPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_RECORDPASS_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB, FFBFD5E0390522F2, AB574096EC6CB492);
		}

		static ::System::Void DrawDistortionVector(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::DistortionPassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::DistortionPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_DRAWDISTORTIONVECTOR_OFFSET))(EFF8DE3240CAF48C, AB86B43DFE29D347);
		}

		static ::System::Void DrawWithoutDepthDownsample(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::DistortionPassData* AB86B43DFE29D347, ::UnityEngine::Rendering::AttachmentDescriptor B2EDAEF001241B6C)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::DistortionPassData*, ::UnityEngine::Rendering::AttachmentDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_DRAWWITHOUTDEPTHDOWNSAMPLE_OFFSET))(EFF8DE3240CAF48C, AB86B43DFE29D347, B2EDAEF001241B6C);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void InitShaderTagIds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_INITSHADERTAGIDS_OFFSET))(this);
		}

		::System::Void CreateAttachments(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::DistortionPassData* AB574096EC6CB492, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor>& B6F00493429FE827, ::System::Int32& F3A8F48A39B81216)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::DistortionPassData*, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_CREATEATTACHMENTS_OFFSET))(this, EFF8DE3240CAF48C, AB574096EC6CB492, B6F00493429FE827, F3A8F48A39B81216);
		}

		::System::Void SubPasses(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::DistortionPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::DistortionPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_SUBPASSES_OFFSET))(this, EFF8DE3240CAF48C, AB574096EC6CB492);
		}

		static ::System::Void DrawWithDepthDownsample(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::DistortionPassData* AB86B43DFE29D347, ::UnityEngine::Rendering::AttachmentDescriptor B2EDAEF001241B6C)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::DistortionPassData*, ::UnityEngine::Rendering::AttachmentDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_DRAWWITHDEPTHDOWNSAMPLE_OFFSET))(EFF8DE3240CAF48C, AB86B43DFE29D347, B2EDAEF001241B6C);
		}

		static ::System::Void ApplyDistortion(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::DistortionPassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::DistortionPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_APPLYDISTORTION_OFFSET))(EFF8DE3240CAF48C, AB86B43DFE29D347);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::DistortionPassSettings* BD0512B7DB2AAB3E, ::UnityEngine::Rendering::Universal::RenderPassEvent F77112AAC5F71230, ::UnityEngine::Material* B4837657E5C8172E, ::UnityEngine::Material* BEA963A2C6F2C57C, ::UnityEngine::Material* BE0CF3CEC849460A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DistortionPassSettings*, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Material*, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS_SETUP_OFFSET))(this, BD0512B7DB2AAB3E, F77112AAC5F71230, B4837657E5C8172E, BEA963A2C6F2C57C, BE0CF3CEC849460A);
		}
	};
}
