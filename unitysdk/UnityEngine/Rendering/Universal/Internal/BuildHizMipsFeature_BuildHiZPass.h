#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/Unity/Mathematics/int2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class BuildHizMipsFeature_BuildHiZPass_RDGPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_CALCHIZTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0xAA87ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_CALCPERPASSTEXTURESIZES_OFFSET UNITYSDK_OFFSET(0xAA88070)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_CALC_TILE_RES_OFFSET UNITYSDK_OFFSET(0xAA888D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_CREATEHIZRTDESC_OFFSET UNITYSDK_OFFSET(0xAA886A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xAA864C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_DOWNSAMPLEDEPTH_OFFSET UNITYSDK_OFFSET(0xAA87360)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0xAA88A70)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xAA88BD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0xAA889C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_PREPAREHIZCOMPUTEPARAMS_OFFSET UNITYSDK_OFFSET(0xAA882E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0xAA88C80)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_RENDER_OFFSET UNITYSDK_OFFSET(0xAA87210)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_SETUP_OFFSET UNITYSDK_OFFSET(0xAA86770)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA871E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS__CTOR_OFFSET UNITYSDK_OFFSET(0xAA86DC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS___IFIXBASEPROXY_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0xAA89890)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS___IFIXBASEPROXY_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0xAA898A0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BuildHizMipsFeature_BuildHiZPass_TypeDefinitionIndex = 3957;

	class BuildHizMipsFeature_BuildHiZPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::System::String** StaticGet_PassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass_TypeDefinitionIndex)->GetStaticField(0xAE20, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_m_HiZShaderKernels()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass_TypeDefinitionIndex)->GetStaticField(0xAE28, 2);
		}
		static ::System::Int32* StaticGet_s_HiZMipsPerPass()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass_TypeDefinitionIndex)->GetStaticField(0x7844, 1);
		}
		static ::System::Int32* StaticGet_s_NumHiZKernels()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass_TypeDefinitionIndex)->GetStaticField(0x7848, 1);
		}
		static ::System::Int32* StaticGet_WORK_TILE_SIZE()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass_TypeDefinitionIndex)->GetStaticField(0x784C, 1);
		}
		::UnityEngine::ComputeShader* m_HiZShader; // 0xE0
		::UnityEngine::RenderTexture* m_rtHiZ; // 0xE8
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xF0
		::System::Single m_CamVelFlickerThres; // 0xF8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* BB8014CF68A121E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS__CTOR_OFFSET))(this, BB8014CF68A121E0);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::RenderingData& EBA67DAD27E7B9CD, ::UnityEngine::Rendering::Universal::RenderPassEvent F53A1B63590F1756, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::System::Single AB741B6314729AD6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::ComputeShader*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_SETUP_OFFSET))(this, EBA67DAD27E7B9CD, F53A1B63590F1756, B9985E528343AEEE, AB741B6314729AD6);
		}

		static ::System::Void Render(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_RENDER_OFFSET))(BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		static ::System::Void DownSampleDepth(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_DOWNSAMPLEDEPTH_OFFSET))(BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		static ::UnityEngine::RenderTextureDescriptor CreateHiZRTDesc(::System::Int32 F885AB3258558CB2, ::System::Int32 A4F625F421D194B7, ::System::Int32 EED5306618ADDAB9)
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_CREATEHIZRTDESC_OFFSET))(F885AB3258558CB2, A4F625F421D194B7, EED5306618ADDAB9);
		}

		static ::Unity::Mathematics::int2 calc_tile_res(::Unity::Mathematics::int2 FC4B066F963494F1)
		{
			return ((::Unity::Mathematics::int2(*)(::Unity::Mathematics::int2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_CALC_TILE_RES_OFFSET))(FC4B066F963494F1);
		}

		static ::System::Void CalcHiZTextureSize(::System::Int32 A8C07F050725E661, ::System::Int32 F6D06EC1FD07E12E, ::System::Int32& E04B337A3354D3D9, ::System::Int32& F5A726F088F3B0B1, ::System::Int32& EED5306618ADDAB9)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_CALCHIZTEXTURESIZE_OFFSET))(A8C07F050725E661, F6D06EC1FD07E12E, E04B337A3354D3D9, F5A726F088F3B0B1, EED5306618ADDAB9);
		}

		static ::System::Void PrepareHiZComputeParams(::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass_RDGPassData* AB574096EC6CB492, ::System::Int32 ECBC4B8875822A10, ::System::Int32 EED5306618ADDAB9, ::System::Int32 A9A2DD9E1664DD1A, ::System::Int32 B82E08BB23662F3C, ::System::Boolean& AC70653C99289C5F, ::System::Int32& FFED97A9C5688848)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass_RDGPassData*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_PREPAREHIZCOMPUTEPARAMS_OFFSET))(AB574096EC6CB492, ECBC4B8875822A10, EED5306618ADDAB9, A9A2DD9E1664DD1A, B82E08BB23662F3C, AC70653C99289C5F, FFED97A9C5688848);
		}

		static ::System::Void CalcPerPassTextureSizes(::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass_RDGPassData* AB574096EC6CB492, ::System::Int32 AC63F4234E5AC364, ::System::Int32 F2089FC6868DF0CE, ::System::Int32 EC46676215D624A6, ::System::Int32 F885AB3258558CB2, ::System::Int32 A4F625F421D194B7, ::System::Int32& ECBC4B8875822A10, ::System::Int32& BEDE9F1848E9F3FF, ::System::Int32& A8C07F050725E661, ::System::Int32& F6D06EC1FD07E12E, ::System::Int32& A9A2DD9E1664DD1A, ::System::Int32& B82E08BB23662F3C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass_RDGPassData*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_CALCPERPASSTEXTURESIZES_OFFSET))(AB574096EC6CB492, AC63F4234E5AC364, F2089FC6868DF0CE, EC46676215D624A6, F885AB3258558CB2, A4F625F421D194B7, ECBC4B8875822A10, BEDE9F1848E9F3FF, A8C07F050725E661, F6D06EC1FD07E12E, A9A2DD9E1664DD1A, B82E08BB23662F3C);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_DISPOSE_OFFSET))(this);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass_RDGPassData* AB574096EC6CB492, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass_RDGPassData*, ::UnityEngine::Rendering::ScriptableRenderContext))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_EXECUTEPASS_OFFSET))(AB574096EC6CB492, EFF8DE3240CAF48C);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void __iFixBaseProxy_OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS___IFIXBASEPROXY_ONCAMERASETUP_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS___IFIXBASEPROXY_RECORDRENDERGRAPH_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
