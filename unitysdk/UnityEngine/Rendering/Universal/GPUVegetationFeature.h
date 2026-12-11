#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationFeature_VegetationInstancingPass; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationFeature_VegetationStreamingPass; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationMaterialSet; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationPassSettings; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationResourceAllocator; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace miHoYo::HYG::Tile { class BakedGrassDataSet; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0xD2EAA00)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_ADD_M_ONGFXRSCALLOC_OFFSET UNITYSDK_OFFSET(0xD2EA530)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_APPLYWORLDRESBAKEDGRASSDATASET_OFFSET UNITYSDK_OFFSET(0xD2EA400)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_BINDWORLDRESBAKEDGRASSDATASET_OFFSET UNITYSDK_OFFSET(0xD2EA320)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0xD2EA5F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD2EBB30)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_GET_EFFECTIVEBAKEDGRASSDATASET_OFFSET UNITYSDK_OFFSET(0xD2EA980)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_GET_LOD_BIAS_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xD2EA9C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_REALLOCGFXRSC_OFFSET UNITYSDK_OFFSET(0xD2EBF70)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_REMOVE_M_ONGFXRSCALLOC_OFFSET UNITYSDK_OFFSET(0xD2EA590)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_SET_LOD_BIAS_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xD2EA990)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD2EA9D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2EBAC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE___IFIXBASEPROXY_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0xD2EA9A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE___IFIXBASEPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD2EA9B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationFeature_TypeDefinitionIndex = 18000;

	class GPUVegetationFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::UnityEngine::Rendering::Universal::GPUVegetationFeature** StaticGet_s_ActiveInstance()
		{
			return (::UnityEngine::Rendering::Universal::GPUVegetationFeature**)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_TypeDefinitionIndex)->GetStaticField(0x7C88, 2);
		}
		static ::System::Func_1<::System::Collections::Generic::List_1<::UnityEngine::Material*>*>** StaticGet_s_MaterialsProvider()
		{
			return (::System::Func_1<::System::Collections::Generic::List_1<::UnityEngine::Material*>*>**)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_TypeDefinitionIndex)->GetStaticField(0x7C90, 2);
		}
		static ::miHoYo::HYG::Tile::BakedGrassDataSet** StaticGet_s_WorldResBakedGrassDataset()
		{
			return (::miHoYo::HYG::Tile::BakedGrassDataSet**)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_TypeDefinitionIndex)->GetStaticField(0x7C98, 2);
		}
		static ::System::Boolean* StaticGet_k_EnableDebugView()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_TypeDefinitionIndex)->GetStaticField(0x63F8, 1);
		}
		static ::System::Boolean* StaticGet_s_HasWorldResBakedGrassBinding()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_TypeDefinitionIndex)->GetStaticField(0x63F9, 1);
		}
		static ::System::Boolean* StaticGet_s_ActiveInstanceChanged()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_TypeDefinitionIndex)->GetStaticField(0x63FA, 1);
		}
		static ::System::Int32* StaticGet_k_InstancingKernelMode()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_TypeDefinitionIndex)->GetStaticField(0x63FC, 1);
		}
		::System::Boolean enableGPUVegetation; // 0x20
		::System::Boolean enableDensityMapScatter; // 0x21
		::System::Byte _padding0[0x2];
		::System::Int32 maxPerTile; // 0x24
		::System::Single densityMapOriginX; // 0x28
		::System::Single densityMapOriginZ; // 0x2C
		::System::Single densityMapTileWorldSize; // 0x30
		::System::Byte _padding1[0x4];
		::UnityEngine::Rendering::Universal::GPUVegetationPassSettings* m_PassSettings; // 0x38
		::UnityEngine::ComputeShader* m_VegetationComputeShader; // 0x40
		::UnityEngine::Shader* m_VegetationGraphicsShader; // 0x48
		::UnityEngine::Material* m_VegetationDebugMaterial; // 0x50
		::UnityEngine::Material* m_VegetationDebugAABBMaterial; // 0x58
		::UnityEngine::ComputeShader* m_ClusteredRenderingComputeShader; // 0x60
		::UnityEngine::Texture2D* m_BlueNoise256; // 0x68
		::UnityEngine::Texture2D* m_ScatterNoiseAtlas; // 0x70
		::miHoYo::HYG::Tile::BakedGrassDataSet* m_BakedGrassDataset; // 0x78
		::miHoYo::HYG::Tile::BakedGrassDataSet* m_RuntimeBakedGrassDataset; // 0x80
		::System::Boolean m_HasRuntimeBakedGrassBinding; // 0x88
		::System::Byte _padding2[0x3];
		::System::Int32 m_RendererClusterAtlasRows; // 0x8C
		::UnityEngine::Rendering::Universal::GPUVegetationResourceAllocator* m_GfxRsc; // 0x90
		::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet* m_MaterialSet; // 0x98
		::System::Action* m_OnGfxRscAlloc; // 0xA0
		::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationStreamingPass* m_VegetationStreamingPass; // 0xA8
		::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass* m_VegetationInstancingPass; // 0xB0
		::System::Single _lod_bias_override; // 0xB8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE__CTOR_OFFSET))(this);
		}

		static ::System::Void BindWorldResBakedGrassDataset(::miHoYo::HYG::Tile::BakedGrassDataSet* ED80C4085684CADA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::BakedGrassDataSet*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_BINDWORLDRESBAKEDGRASSDATASET_OFFSET))(ED80C4085684CADA);
		}

		::System::Void add_m_OnGfxRscAlloc(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_ADD_M_ONGFXRSCALLOC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_m_OnGfxRscAlloc(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_REMOVE_M_ONGFXRSCALLOC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void set_lod_bias_override(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_SET_LOD_BIAS_OVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE___IFIXBASEPROXY_ADDRENDERPASSES_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_Dispose(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE___IFIXBASEPROXY_DISPOSE_OFFSET))(this, BB578268137759BE);
		}

		::System::Single get_lod_bias_override()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_GET_LOD_BIAS_OVERRIDE_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::BakedGrassDataSet* get_EffectiveBakedGrassDataset()
		{
			return ((::miHoYo::HYG::Tile::BakedGrassDataSet*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_GET_EFFECTIVEBAKEDGRASSDATASET_OFFSET))(this);
		}

		::System::Void ApplyWorldResBakedGrassDataset(::miHoYo::HYG::Tile::BakedGrassDataSet* ED80C4085684CADA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::BakedGrassDataSet*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_APPLYWORLDRESBAKEDGRASSDATASET_OFFSET))(this, ED80C4085684CADA);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void ReallocGfxRsc(::System::Int32 A92DA008A6E83A08)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_REALLOCGFXRSC_OFFSET))(this, A92DA008A6E83A08);
		}
	};
}
