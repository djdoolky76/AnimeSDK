#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class GTAOPassSettings;
class GroundTruthAmbientOcclusionRenderer_E359E6D178622E04;
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define GROUNDTRUTHAMBIENTOCCLUSIONRENDERER_GET_USEFRAMERESOURCES_OFFSET UNITYSDK_OFFSET(0x14D48DA0)
#define GROUNDTRUTHAMBIENTOCCLUSIONRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14D47830)
#define GROUNDTRUTHAMBIENTOCCLUSIONRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D48DB0)
#define GROUNDTRUTHAMBIENTOCCLUSIONRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14D48350)
#define GROUNDTRUTHAMBIENTOCCLUSIONRENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0x14D47960)
#define GROUNDTRUTHAMBIENTOCCLUSIONRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D47540)
#define GROUNDTRUTHAMBIENTOCCLUSIONRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D47820)

inline static constexpr unsigned int GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex = 47346;

class GroundTruthAmbientOcclusionRenderer
{
public:
	static ::Il2CppArray<::System::Single>** StaticGet__spatialOffsets()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0x28950, 2);
	}
	static ::Il2CppArray<::System::Single>** StaticGet__temporalRotations()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0x28958, 2);
	}
	static ::System::Int32* StaticGet_SSAO_ANGLE_BIAS_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xAD94, 1);
	}
	static ::System::Int32* StaticGet_SSAO_TexelSize_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xAD98, 1);
	}
	static ::System::Int32* StaticGet_SSAO_IndirectDiffuseInfluence_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xAD9C, 1);
	}
	static ::System::Int32* StaticGet_SSAO_TemporalDirections_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADA0, 1);
	}
	static ::System::Int32* StaticGet_SSAO_TemporalCurr_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADA4, 1);
	}
	static ::System::Int32* StaticGet_SSAO_Intensity_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADA8, 1);
	}
	static ::System::Int32* StaticGet_SSAO_TemporalPrev_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADAC, 1);
	}
	static ::System::Int32* StaticGet_SSAO_Radius_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADB0, 1);
	}
	static ::System::Int32* StaticGet_SSAO_ScreenSize_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADB4, 1);
	}
	static ::System::Int32* StaticGet_SSAO_DirSampler_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADB8, 1);
	}
	static ::System::Int32* StaticGet_SSAO_SliceSampler_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADBC, 1);
	}
	static ::System::Int32* StaticGet_SSAO_IndirectSpecularInfluence_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADC0, 1);
	}
	static ::System::Int32* StaticGet_SSAO_WorldToCameraMatrix_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADC4, 1);
	}
	static ::System::Int32* StaticGet_SSAO_Bias_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADC8, 1);
	}
	static ::System::Int32* StaticGet_SSAO_Occlusion_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADCC, 1);
	}
	static ::System::Int32* StaticGet_SSAO_Inverse_View_ProjectionMatrix_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADD0, 1);
	}
	static ::System::Int32* StaticGet_SSAO_Power_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADD4, 1);
	}
	static ::System::Int32* StaticGet_SSAO_GTOTexture2SSR_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADD8, 1);
	}
	static ::System::Int32* StaticGet_SSAO_CombineScene_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADDC, 1);
	}
	static ::System::Int32* StaticGet_SSAO_Spatial_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADE0, 1);
	}
	static ::System::Int32* StaticGet_SSAO_UVToView_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADE4, 1);
	}
	static ::System::Int32* StaticGet_SSAO_UpOcclusion_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADE8, 1);
	}
	static ::System::Int32* StaticGet_SSAO_HalfProjScale_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADEC, 1);
	}
	static ::System::Int32* StaticGet_SSAO_TemporalWeight_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADF0, 1);
	}
	static ::System::Int32* StaticGet_SSAO_TemporalScale_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADF4, 1);
	}
	static ::System::Int32* StaticGet_SSAO_SceneColor_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADF8, 1);
	}
	static ::System::Int32* StaticGet_SSAO_TemporalOffsets_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xADFC, 1);
	}
	static ::System::Int32* StaticGet_SSAO_Sharpeness_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GroundTruthAmbientOcclusionRenderer_TypeDefinitionIndex)->GetStaticField(0xAE00, 1);
	}
	::GTAOPassSettings* _passSettings; // 0x30
	::GroundTruthAmbientOcclusionRenderer_E359E6D178622E04* _passData; // 0x38
	::System::Int32 _sampleStep; // 0x40
	::System::Int32 _historyPingPong; // 0x44
	::System::Boolean _active; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GROUNDTRUTHAMBIENTOCCLUSIONRENDERER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GROUNDTRUTHAMBIENTOCCLUSIONRENDERER__CTOR_OFFSET))(this);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + GROUNDTRUTHAMBIENTOCCLUSIONRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + GROUNDTRUTHAMBIENTOCCLUSIONRENDERER_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + GROUNDTRUTHAMBIENTOCCLUSIONRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Boolean get_useFrameResources()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GROUNDTRUTHAMBIENTOCCLUSIONRENDERER_GET_USEFRAMERESOURCES_OFFSET))(this);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + GROUNDTRUTHAMBIENTOCCLUSIONRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}
};
