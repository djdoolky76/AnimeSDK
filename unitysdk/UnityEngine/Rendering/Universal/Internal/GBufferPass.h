#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/DepthState.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeywordSpace.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/GBufferPass_VegetationMaterialKeywords.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/GBufferPass___c__DisplayClass38_0.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeyword.h"
#include "unitysdk/UnityEngine/Rendering/RenderQueueRange.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Rendering/StencilState.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class BeachTerrainPersistentData; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationPersistentData; }
namespace UnityEngine::Rendering::Universal { class HeightMapTerrainPersistentData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class DeferredLights; }
namespace UnityEngine::Rendering::Universal::Internal { class GBufferPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_COPYSCENEGBUFFERFORBEACHTERRAINBLEND_OFFSET UNITYSDK_OFFSET(0x14D6BDF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_COPYSCENEGBUFFERFORTERRAINBLEND_OFFSET UNITYSDK_OFFSET(0x14D6F3F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_DISABLEMATERIALKEYWORDIFSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14D71150)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D70A90)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_ENABLEMATERIALKEYWORDIFSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14D70A10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14D6B600)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D70A00)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_GETMATERIALKEYWORDS_OFFSET UNITYSDK_OFFSET(0x14D70ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D6A5D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_RENDERBEACHTERRAINGBUFFERPASS_OFFSET UNITYSDK_OFFSET(0x14D6CA50)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_RENDERGPUVEGETATIONGBUFFERPASS_OFFSET UNITYSDK_OFFSET(0x14D6CF00)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_RENDERHEIGHTMAPTERRAINGBUFFERPASS_OFFSET UNITYSDK_OFFSET(0x14D70350)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14D6A640)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_REPAIRTERRAINDEPTHFORGTAO_OFFSET UNITYSDK_OFFSET(0x14D71300)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D70AC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D711D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D705C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS__RENDERGPUVEGETATIONGBUFFERPASS_G__SETUPBAKEDKEYWORDS_38_0_OFFSET UNITYSDK_OFFSET(0x14D70AD0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int GBufferPass_TypeDefinitionIndex = 47483;

	class GBufferPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>** StaticGet_s_StoreAll()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>**)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0x290C8, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>** StaticGet_s_LoadAll()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>**)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0x290D0, 2);
		}
		static ::UnityEngine::MaterialPropertyBlock** StaticGet_s_RendererClusterDbgMPB()
		{
			return (::UnityEngine::MaterialPropertyBlock**)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0x290D8, 2);
		}
		static ::UnityEngine::MaterialPropertyBlock** StaticGet_s_RendererClusterMPB()
		{
			return (::UnityEngine::MaterialPropertyBlock**)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0x290E0, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::RenderStateBlock>** StaticGet_s_RenderStateBlocks()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RenderStateBlock>**)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0x290E8, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>** StaticGet_s_ShaderTagValues()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>**)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0x290F0, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>** StaticGet_s_GBufferTargets()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>**)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0x290F8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_s_TerrainDepthRepairSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0x29100, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::LocalKeywordSpace, ::System::Object*>** StaticGet_s_VegetationMaterialKeywords()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::LocalKeywordSpace, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0x29108, 2);
		}
		static ::System::Boolean* StaticGet_s_LoggedMissingRendererMaterials()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0xB36C, 1);
		}
		static ::System::Boolean* StaticGet_s_LoggedMissingTileBakedMaterial()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0xB36D, 1);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagSimpleLit()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0xB370, 1);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagUniversalMaterialType()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0xB374, 1);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagLit()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0xB378, 1);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagOutlineGBuffer()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0xB37C, 1);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagPreZGBuffer()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0xB380, 1);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagUniversalGBuffer()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(GBufferPass_TypeDefinitionIndex)->GetStaticField(0xB384, 1);
		}
		// static const ::System::String* GPUVegetationKeyword; // 0x0
		// static const ::System::String* BakedGPUVegetationKeyword; // 0x0
		// static const ::System::String* GPUVegetationDebugViewKeyword; // 0x0
		// static const ::System::String* DensityMapScatterKeyword; // 0x0
		// static const ::System::String* ClusteredVegetationKeyword; // 0x0
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* _loads; // 0xE0
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* _stores; // 0xE8
		::UnityEngine::Rendering::Universal::Internal::DeferredLights* m_DeferredLights; // 0xF0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xF8
		::UnityEngine::Rendering::DepthState m_DepthStateEqual; // 0x100
		::UnityEngine::Rendering::DepthState m_DepthStateLEqual; // 0x102
		::UnityEngine::Rendering::RenderStateBlock m_RenderStateBlock; // 0x104
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0x170

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::RenderQueueRange E0A82D32A7B08DF9, ::UnityEngine::LayerMask A0B637322D792280, ::UnityEngine::Rendering::StencilState A2160BDAD856B009, ::System::Int32 FC953C26661680CF, ::UnityEngine::Rendering::Universal::Internal::DeferredLights* E248D74C3D9C7305, ::System::UInt32 BF1C172DE4895591)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::RenderQueueRange, ::UnityEngine::LayerMask, ::UnityEngine::Rendering::StencilState, ::System::Int32, ::UnityEngine::Rendering::Universal::Internal::DeferredLights*, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS__CTOR_OFFSET))(this, E69733F733EB6B08, E0A82D32A7B08DF9, A0B637322D792280, A2160BDAD856B009, FC953C26661680CF, E248D74C3D9C7305, BF1C172DE4895591);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS__CCTOR_OFFSET))();
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void ExecutePass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4, ::UnityEngine::Rendering::Universal::Internal::GBufferPass_PassData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::System::Boolean A9E3EA614F6587A8)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::Internal::GBufferPass_PassData*, ::UnityEngine::Rendering::Universal::RenderingData&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_EXECUTEPASS_OFFSET))(B3A520062982CAA4, AB86B43DFE29D347, EF964BCCCCCC3214, A9E3EA614F6587A8);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void EnableMaterialKeywordIfSupported(::UnityEngine::Rendering::CommandBuffer* BF2640122B9BF697, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::LocalKeyword& B62179664679D319)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::UnityEngine::Rendering::LocalKeyword&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_ENABLEMATERIALKEYWORDIFSUPPORTED_OFFSET))(BF2640122B9BF697, B81365029BF3C26C, B62179664679D319);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::DeferredLights* E248D74C3D9C7305)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::DeferredLights*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_SETUP_OFFSET))(this, E248D74C3D9C7305);
		}

		static ::System::Void _RenderGPUVegetationGBufferPass_g__SetupBakedKeywords_38_0(::UnityEngine::Rendering::CommandBuffer* A9CF98C4ADA39894, ::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Boolean B2496B24590517C5, ::UnityEngine::Rendering::Universal::Internal::GBufferPass___c__DisplayClass38_0& param_3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::System::Boolean, ::UnityEngine::Rendering::Universal::Internal::GBufferPass___c__DisplayClass38_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS__RENDERGPUVEGETATIONGBUFFERPASS_G__SETUPBAKEDKEYWORDS_38_0_OFFSET))(A9CF98C4ADA39894, F1CD1F88EA7405C7, B2496B24590517C5, param_3);
		}

		static ::System::Void DisableMaterialKeywordIfSupported(::UnityEngine::Rendering::CommandBuffer* BF2640122B9BF697, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::LocalKeyword& B62179664679D319)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::UnityEngine::Rendering::LocalKeyword&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_DISABLEMATERIALKEYWORDIFSUPPORTED_OFFSET))(BF2640122B9BF697, B81365029BF3C26C, B62179664679D319);
		}

		static ::System::Void RenderHeightMapTerrainGBufferPass(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::HeightMapTerrainPersistentData* B24296B4A4426AD1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::HeightMapTerrainPersistentData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_RENDERHEIGHTMAPTERRAINGBUFFERPASS_OFFSET))(B3A520062982CAA4, BA7C6ED53DB25D8F, B24296B4A4426AD1);
		}

		static ::System::Void RepairTerrainDepthForGTAO(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::HeightMapTerrainPersistentData* FE0D45C366ECC323, ::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* A4578AFB26789332, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E3BFEC822C6B4AC6, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::HeightMapTerrainPersistentData*, ::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_REPAIRTERRAINDEPTHFORGTAO_OFFSET))(B3A520062982CAA4, BA7C6ED53DB25D8F, FE0D45C366ECC323, A4578AFB26789332, E3BFEC822C6B4AC6, F8200853BC1864A9);
		}

		static ::System::Void RenderGPUVegetationGBufferPass(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::GPUVegetationPersistentData* A73B182D6D4B492E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::GPUVegetationPersistentData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_RENDERGPUVEGETATIONGBUFFERPASS_OFFSET))(B3A520062982CAA4, BA7C6ED53DB25D8F, A73B182D6D4B492E);
		}

		static ::UnityEngine::Rendering::Universal::Internal::GBufferPass_VegetationMaterialKeywords GetMaterialKeywords(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::UnityEngine::Rendering::Universal::Internal::GBufferPass_VegetationMaterialKeywords(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_GETMATERIALKEYWORDS_OFFSET))(B81365029BF3C26C);
		}

		static ::System::Void CopySceneGBufferForTerrainBlend(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::HeightMapTerrainPersistentData* FE0D45C366ECC323, ::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* A4578AFB26789332, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E3BFEC822C6B4AC6, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::System::Boolean A3735A24EE00592E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::HeightMapTerrainPersistentData*, ::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_COPYSCENEGBUFFERFORTERRAINBLEND_OFFSET))(B3A520062982CAA4, BA7C6ED53DB25D8F, FE0D45C366ECC323, A4578AFB26789332, E3BFEC822C6B4AC6, F8200853BC1864A9, A3735A24EE00592E);
		}

		static ::System::Void CopySceneGBufferForBeachTerrainBlend(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::BeachTerrainPersistentData* F380806FF582D90C, ::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* A4578AFB26789332, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E3BFEC822C6B4AC6, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::BeachTerrainPersistentData*, ::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_COPYSCENEGBUFFERFORBEACHTERRAINBLEND_OFFSET))(B3A520062982CAA4, BA7C6ED53DB25D8F, F380806FF582D90C, A4578AFB26789332, E3BFEC822C6B4AC6, F8200853BC1864A9);
		}

		static ::System::Void RenderBeachTerrainGBufferPass(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::BeachTerrainPersistentData* F380806FF582D90C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::BeachTerrainPersistentData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_RENDERBEACHTERRAINGBUFFERPASS_OFFSET))(B3A520062982CAA4, BA7C6ED53DB25D8F, F380806FF582D90C);
		}

		::System::Void Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E204FA0082E7C38B, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle EACE1C00B4470A0E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*& AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_RENDER_OFFSET))(this, BBB5C00340068E9A, E204FA0082E7C38B, EACE1C00B4470A0E, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
