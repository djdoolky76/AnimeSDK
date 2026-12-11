#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ProceduralScatterType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeyword.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUVegetationFeature_VegetationInstancingPass___c__DisplayClass41_0.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUVegetationFeature_VegetationInstancingPass___c__DisplayClass43_0.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUVegetationFeature_VegetationInstancingPass___c__DisplayClass44_0.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationFeature_VegetationInstancingPass_RDGPassData; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationMaterialSet; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationPassSettings; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationResourceAllocator; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_CALCVEGETATIONINSTANCECACHESIZE_OFFSET UNITYSDK_OFFSET(0xD2EDE40)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD2EBE20)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0xD2F3140)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD2F32C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_GETCLUSTERGRASSMESH_OFFSET UNITYSDK_OFFSET(0xD2ED940)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0xD2F3090)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0xD2F3370)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_RENDERCLUSTEREDVEGETATIONMESHES_OFFSET UNITYSDK_OFFSET(0xD2F0FC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_RENDERDENSITYMAPSCATTER_OFFSET UNITYSDK_OFFSET(0xD2EFBF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_RENDERRENDERERCLUSTEREDVEGETATIONMESHES_OFFSET UNITYSDK_OFFSET(0xD2F2210)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_RENDERSPATIALINSTANCEDVEGETATION_OFFSET UNITYSDK_OFFSET(0xD2EDFE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_SETCLUSTERGRASSMESHDRAWARGS_OFFSET UNITYSDK_OFFSET(0xD2EDB80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_SETINSTANCINGLAYERKEYWORDS_OFFSET UNITYSDK_OFFSET(0xD2F0DA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_SETUP_OFFSET UNITYSDK_OFFSET(0xD2EB440)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD2ED130)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__CTOR_OFFSET UNITYSDK_OFFSET(0xD2EA8C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__RECORDRENDERGRAPH_G__UPDATECACHE_54_0_OFFSET UNITYSDK_OFFSET(0xD2F4550)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__RENDERCLUSTEREDVEGETATIONMESHES_G__BINDRTTOINSTANCINGKERNEL_43_1_OFFSET UNITYSDK_OFFSET(0xD2F2080)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__RENDERCLUSTEREDVEGETATIONMESHES_G__BINDTEXTURETOINSTANCINGKERNEL_43_0_OFFSET UNITYSDK_OFFSET(0xD2F1EF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__RENDERRENDERERCLUSTEREDVEGETATIONMESHES_G__BINDRTTOKERNEL_44_1_OFFSET UNITYSDK_OFFSET(0xD2F2F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__RENDERRENDERERCLUSTEREDVEGETATIONMESHES_G__BINDTEXTURETOKERNEL_44_0_OFFSET UNITYSDK_OFFSET(0xD2F4850)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__RENDERSPATIALINSTANCEDVEGETATION_G__BINDTEXTURETOINSTANCINGKERNEL_41_0_OFFSET UNITYSDK_OFFSET(0xD2F0C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS___IFIXBASEPROXY_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0xD2F49E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS___IFIXBASEPROXY_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0xD2F49F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationFeature_VegetationInstancingPass_TypeDefinitionIndex = 17999;

	class GPUVegetationFeature_VegetationInstancingPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::System::String** StaticGet_PassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationInstancingPass_TypeDefinitionIndex)->GetStaticField(0x10AB8, 2);
		}
		static ::UnityEngine::Mesh** StaticGet_m_BillboardGrassMesh()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationInstancingPass_TypeDefinitionIndex)->GetStaticField(0x10AC0, 2);
		}
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* m_CurrentBiomeMaterials; // 0xE0
		::UnityEngine::Rendering::LocalKeyword m_KwdScatterLayer_3; // 0xE8
		::UnityEngine::ComputeShader* m_ClusteredRenderingShader; // 0x100
		::UnityEngine::Rendering::LocalKeyword m_KwdClusteredDebugViewOn; // 0x108
		::Il2CppArray<::UnityEngine::Plane>* _cullingPlanes; // 0x120
		::UnityEngine::Material* m_DebugAABBMaterial; // 0x128
		::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* m_CurrentBiomeMeshes; // 0x130
		::UnityEngine::Rendering::LocalKeyword m_KwdDebugViewOn; // 0x138
		::UnityEngine::ComputeShader* m_InstancingShader; // 0x150
		::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet* m_MaterialSet; // 0x158
		::UnityEngine::Rendering::Universal::GPUVegetationResourceAllocator* m_GfxRsc; // 0x160
		::UnityEngine::Material* m_DebugMaterial; // 0x168
		::UnityEngine::Rendering::Universal::GPUVegetationPassSettings* m_Settings; // 0x170
		::UnityEngine::Rendering::LocalKeyword m_KwdScatterLayer_1; // 0x178
		::UnityEngine::Rendering::LocalKeyword m_KwdScatterLayer_2; // 0x190
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0x1A8
		::System::Single m_LodBiasOverride; // 0x1B0
		::System::Int32 m_Kernel_reset_indirect_args_pass; // 0x1B4
		::System::Int32 m_SetDensityScatterDispatchArgsKernel; // 0x1B8
		::System::Int32 m_MainScatterKernel; // 0x1BC
		::System::Int32 m_DensityScatterKernel; // 0x1C0
		::System::Int32 m_Kernel_stream_expansion_pass__cluster_from_mesh; // 0x1C4
		::System::Int32 m_Kernel_set_point_disptach_args_pass; // 0x1C8
		::System::Int32 m_SetDrawArgsKernel; // 0x1CC
		::System::Int32 m_Kernel_set_cluster_disptach_args_pass; // 0x1D0
		::System::Int32 m_SetDispatchArgsKernel; // 0x1D4
		::System::Int32 m_Kernel_stream_expansion_pass__point_from_cluster; // 0x1D8
		::System::Int32 m_DensityCoarseCullKernel; // 0x1DC
		::System::Boolean m_EnableGPUVegetation; // 0x1E0
		::System::Boolean m_EnableDensityMapScatter; // 0x1E1
		::System::Byte _padding0[0x2];
		::System::Int32 m_SubScatterKernel; // 0x1E4
		::System::Int32 m_Kernel_mesh_to_cluster_pass; // 0x1E8
		::System::Int32 m_SetDensityScatterDrawArgsKernel; // 0x1EC
		::System::Int32 m_ResetArgBuffersKernel; // 0x1F0
		::System::Int32 m_ResetDensityArgsKernel; // 0x1F4

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* BB8014CF68A121E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__CTOR_OFFSET))(this, BB8014CF68A121E0);
		}

		static ::UnityEngine::Mesh* GetClusterGrassMesh(::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* A4430F92837B2456)
		{
			return ((::UnityEngine::Mesh*(*)(::System::Collections::Generic::List_1<::UnityEngine::Mesh*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_GETCLUSTERGRASSMESH_OFFSET))(A4430F92837B2456);
		}

		static ::System::Void SetClusterGrassMeshDrawArgs(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* F6CD076F48C9FDE8, ::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_SETCLUSTERGRASSMESHDRAWARGS_OFFSET))(BA7C6ED53DB25D8F, F6CD076F48C9FDE8, F4EB4AC59F63464E);
		}

		::System::Void CalcVegetationInstanceCacheSize(::UnityEngine::Rendering::Universal::GPUVegetationResourceAllocator* F133A28327C627EA, ::UnityEngine::Rendering::Universal::ProceduralScatterType E9B04BB88293F850, ::System::Int32& B4AFE7ECB8EDC9E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUVegetationResourceAllocator*, ::UnityEngine::Rendering::Universal::ProceduralScatterType, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_CALCVEGETATIONINSTANCECACHESIZE_OFFSET))(this, F133A28327C627EA, E9B04BB88293F850, B4AFE7ECB8EDC9E6);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::RenderingData& EBA67DAD27E7B9CD, ::UnityEngine::Rendering::Universal::RenderPassEvent F53A1B63590F1756, ::System::Boolean F3624CEA6ED02147, ::System::Boolean BC0496F235272B27, ::UnityEngine::Rendering::Universal::GPUVegetationResourceAllocator* EAC7CE4173BDF4B2, ::UnityEngine::ComputeShader* FB9610A26C26E6D3, ::UnityEngine::Material* B6523AEB6A2AAAF9, ::UnityEngine::ComputeShader* B9855624BAE10A44, ::UnityEngine::Material* F76FAC8941BA1781, ::UnityEngine::Rendering::Universal::GPUVegetationPassSettings* A2EE92131F221271, ::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet* FA34A610CF7787AF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::Universal::GPUVegetationResourceAllocator*, ::UnityEngine::ComputeShader*, ::UnityEngine::Material*, ::UnityEngine::ComputeShader*, ::UnityEngine::Material*, ::UnityEngine::Rendering::Universal::GPUVegetationPassSettings*, ::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_SETUP_OFFSET))(this, EBA67DAD27E7B9CD, F53A1B63590F1756, F3624CEA6ED02147, BC0496F235272B27, EAC7CE4173BDF4B2, FB9610A26C26E6D3, B6523AEB6A2AAAF9, B9855624BAE10A44, F76FAC8941BA1781, A2EE92131F221271, FA34A610CF7787AF);
		}

		static ::System::Void RenderSpatialInstancedVegetation(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_RENDERSPATIALINSTANCEDVEGETATION_OFFSET))(BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		static ::System::Void RenderDensityMapScatter(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_RENDERDENSITYMAPSCATTER_OFFSET))(BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		static ::System::Void RenderClusteredVegetationMeshes(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_RENDERCLUSTEREDVEGETATIONMESHES_OFFSET))(BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		static ::System::Void RenderRendererClusteredVegetationMeshes(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_RENDERRENDERERCLUSTEREDVEGETATIONMESHES_OFFSET))(BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		static ::System::Void SetInstancingLayerKeywords(::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData* AB574096EC6CB492, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData*, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_SETINSTANCINGLAYERKEYWORDS_OFFSET))(AB574096EC6CB492, BA7C6ED53DB25D8F);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_DISPOSE_OFFSET))(this);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData* AB574096EC6CB492, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData*, ::UnityEngine::Rendering::ScriptableRenderContext))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_EXECUTEPASS_OFFSET))(AB574096EC6CB492, EFF8DE3240CAF48C);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void _RenderSpatialInstancedVegetation_g__BindTextureToInstancingKernel_41_0(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 A1A5AD07E9DB96D7, ::UnityEngine::RenderTexture* AC56E011A0135032, ::System::Int32 FFC915D1095809F8, ::System::Int32 A8F6D090AC13447B, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass___c__DisplayClass41_0& param_5)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::RenderTexture*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass___c__DisplayClass41_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__RENDERSPATIALINSTANCEDVEGETATION_G__BINDTEXTURETOINSTANCINGKERNEL_41_0_OFFSET))(BA7C6ED53DB25D8F, A1A5AD07E9DB96D7, AC56E011A0135032, FFC915D1095809F8, A8F6D090AC13447B, param_5);
		}

		static ::System::Void _RenderClusteredVegetationMeshes_g__BindTextureToInstancingKernel_43_0(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 A1A5AD07E9DB96D7, ::UnityEngine::Texture2D* AC56E011A0135032, ::System::Int32 FFC915D1095809F8, ::System::Int32 A8F6D090AC13447B, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass___c__DisplayClass43_0& param_5)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass___c__DisplayClass43_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__RENDERCLUSTEREDVEGETATIONMESHES_G__BINDTEXTURETOINSTANCINGKERNEL_43_0_OFFSET))(BA7C6ED53DB25D8F, A1A5AD07E9DB96D7, AC56E011A0135032, FFC915D1095809F8, A8F6D090AC13447B, param_5);
		}

		static ::System::Void _RenderClusteredVegetationMeshes_g__BindRTToInstancingKernel_43_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 A1A5AD07E9DB96D7, ::UnityEngine::RenderTexture* AC56E011A0135032, ::System::Int32 FFC915D1095809F8, ::System::Int32 A8F6D090AC13447B, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass___c__DisplayClass43_0& param_5)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::RenderTexture*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass___c__DisplayClass43_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__RENDERCLUSTEREDVEGETATIONMESHES_G__BINDRTTOINSTANCINGKERNEL_43_1_OFFSET))(BA7C6ED53DB25D8F, A1A5AD07E9DB96D7, AC56E011A0135032, FFC915D1095809F8, A8F6D090AC13447B, param_5);
		}

		static ::System::Void _RenderRendererClusteredVegetationMeshes_g__BindTextureToKernel_44_0(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 A1A5AD07E9DB96D7, ::UnityEngine::Texture2D* AC56E011A0135032, ::System::Int32 FFC915D1095809F8, ::System::Int32 A8F6D090AC13447B, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass___c__DisplayClass44_0& param_5)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass___c__DisplayClass44_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__RENDERRENDERERCLUSTEREDVEGETATIONMESHES_G__BINDTEXTURETOKERNEL_44_0_OFFSET))(BA7C6ED53DB25D8F, A1A5AD07E9DB96D7, AC56E011A0135032, FFC915D1095809F8, A8F6D090AC13447B, param_5);
		}

		static ::System::Void _RenderRendererClusteredVegetationMeshes_g__BindRTToKernel_44_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 A1A5AD07E9DB96D7, ::UnityEngine::RenderTexture* AC56E011A0135032, ::System::Int32 FFC915D1095809F8, ::System::Int32 A8F6D090AC13447B, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass___c__DisplayClass44_0& param_5)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::RenderTexture*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass___c__DisplayClass44_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__RENDERRENDERERCLUSTEREDVEGETATIONMESHES_G__BINDRTTOKERNEL_44_1_OFFSET))(BA7C6ED53DB25D8F, A1A5AD07E9DB96D7, AC56E011A0135032, FFC915D1095809F8, A8F6D090AC13447B, param_5);
		}

		static ::System::Void _RecordRenderGraph_g__UpdateCache_54_0(::UnityEngine::RenderTexture*& F0978CC2AEEE00BC, ::System::Int32 A9C7618D29BF4DC0, ::UnityEngine::Experimental::Rendering::GraphicsFormat F55591AF3EB38DCE, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*&, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS__RECORDRENDERGRAPH_G__UPDATECACHE_54_0_OFFSET))(F0978CC2AEEE00BC, A9C7618D29BF4DC0, F55591AF3EB38DCE, E72BDBB74FF9E4A2);
		}

		::System::Void __iFixBaseProxy_OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS___IFIXBASEPROXY_ONCAMERASETUP_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS___IFIXBASEPROXY_RECORDRENDERGRAPH_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
