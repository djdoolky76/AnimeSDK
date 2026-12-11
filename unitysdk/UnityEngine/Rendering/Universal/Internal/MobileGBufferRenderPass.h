#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredLights; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileGBufferDecalSubPass; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileGBufferRenderPass_RenderPassData; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileGBufferRenderPass_Settings; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileGBufferSubPass; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileMotionVectorSubPass; }
namespace UnityEngine::Rendering::Universal::Internal { class MobilePreZSubPass; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileTerrainSubPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_CONFIGUREDEPTHCOPY_OFFSET UNITYSDK_OFFSET(0x14DFE9A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_CONFIGURERENDERPASS_OFFSET UNITYSDK_OFFSET(0x14DFE740)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_CONFIGURERESOURCES_OFFSET UNITYSDK_OFFSET(0x14DFF690)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E013B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14DFFD20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_GET_COPIEDDEPTHTEXTURE_OFFSET UNITYSDK_OFFSET(0x14E00F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_ONCAMERACLEANUP_OFFSET UNITYSDK_OFFSET(0x14E00E40)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_RECORDRENDERPASS_OFFSET UNITYSDK_OFFSET(0x14DFF110)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_RENDERTERRAINANDVEGETATIONOUTSIDERENDERPASS_OFFSET UNITYSDK_OFFSET(0x14DFE0B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E00F70)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_SET_COPIEDDEPTHTEXTURE_OFFSET UNITYSDK_OFFSET(0x14DFE0A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E00F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E01410)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileGBufferRenderPass_TypeDefinitionIndex = 47813;

	class MobileGBufferRenderPass
	{
	public:
		static ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>** StaticGet_s_ColorTargets()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>**)Il2CppClass::FromTypeDefinitionIndex(MobileGBufferRenderPass_TypeDefinitionIndex)->GetStaticField(0x296D8, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>** StaticGet_s_ColorLoadActions()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>**)Il2CppClass::FromTypeDefinitionIndex(MobileGBufferRenderPass_TypeDefinitionIndex)->GetStaticField(0x296E0, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>** StaticGet_s_ColorStoreActions()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>**)Il2CppClass::FromTypeDefinitionIndex(MobileGBufferRenderPass_TypeDefinitionIndex)->GetStaticField(0x296E8, 2);
		}
		::UnityEngine::Rendering::Universal::Internal::MobileTerrainSubPass* m_TerrainPass; // 0xF8
		::UnityEngine::Rendering::Universal::Internal::MobileMotionVectorSubPass* m_MotionVectorPass; // 0x100
		::UnityEngine::Material* m_CopyDepthMaterial; // 0x108
		::UnityEngine::Rendering::Universal::Internal::MobileGBufferDecalSubPass* m_GBufferDecalPass; // 0x110
		::UnityEngine::Rendering::Universal::Internal::MobilePreZSubPass* m_PreZPass; // 0x118
		::UnityEngine::Rendering::Universal::Internal::MobileGBufferSubPass* m_GBufferPass; // 0x120
		::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* m_DeferredLights; // 0x128
		::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_Settings* m_Settings; // 0x130
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _copiedDepthTexture_k__BackingField; // 0x138

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS__CTOR_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_copiedDepthTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_SET_COPIEDDEPTHTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void RenderTerrainAndVegetationOutsideRenderPass(::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Boolean E5362C0BE75CA188)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_RENDERTERRAINANDVEGETATIONOUTSIDERENDERPASS_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C, BA7C6ED53DB25D8F, E5362C0BE75CA188);
		}

		static ::System::Void ConfigureRenderPass(::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_CONFIGURERENDERPASS_OFFSET))(AB574096EC6CB492);
		}

		::System::Void ConfigureDepthCopy(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_CONFIGUREDEPTHCOPY_OFFSET))(this, BBB5C00340068E9A, FFBFD5E0390522F2, AD7AA10367CB85EB, EF964BCCCCCC3214, AB574096EC6CB492);
		}

		::System::Void RecordRenderPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_RECORDRENDERPASS_OFFSET))(this, BBB5C00340068E9A, FFBFD5E0390522F2, AD7AA10367CB85EB, EF964BCCCCCC3214, AB574096EC6CB492);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_EXECUTEPASS_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void OnCameraCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_ONCAMERACLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle get_copiedDepthTexture()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_GET_COPIEDDEPTHTEXTURE_OFFSET))(this);
		}

		::System::Void ConfigureResources(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_CONFIGURERESOURCES_OFFSET))(this, BBB5C00340068E9A, FFBFD5E0390522F2, AD7AA10367CB85EB, EF964BCCCCCC3214, AB574096EC6CB492);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* E7D9129CAB425F05, ::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_Settings* A2EE92131F221271, ::UnityEngine::Shader* AE1351488E2BEDD7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights*, ::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_Settings*, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_SETUP_OFFSET))(this, E7D9129CAB425F05, A2EE92131F221271, AE1351488E2BEDD7);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_DISPOSE_OFFSET))(this);
		}
	};
}
