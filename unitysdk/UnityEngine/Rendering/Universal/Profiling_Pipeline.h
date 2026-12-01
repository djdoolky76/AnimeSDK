#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Profiling { class CustomSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PROFILING_PIPELINE__CCTOR_OFFSET UNITYSDK_OFFSET(0x12CD1770)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Profiling_Pipeline_TypeDefinitionIndex = 27840;

	class Profiling_Pipeline : public ::System::Object
	{
	public:
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_UpdateLensFlareLightData()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24080);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Smapler_FlushGamePlayKeywords()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24088);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_SoftEdge()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24090);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_RenderEditorCamera()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24098);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_Execute()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x240A0);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_FrameRenderSetups_CharacterSetup()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x240A8);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_s_UpdateForLights()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x240B0);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_PassUtil_ApplyRTXParams()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x240B8);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_PassUtil_FlushParams()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x240C0);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_setupPerFrameShaderConstants()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x240C8);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_ExBlockMainRenderingTransparent()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x240D0);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_FrameRenderSetups_LensFlareUpdate()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x240D8);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_PassUtil_CommonWeatherParams()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x240E0);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_OverlayBeforeDeferredShading()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x240E8);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_ForwardLights_SetupMainLightConstants()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x240F0);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_ForwardLights_InitializeLightConstants()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x240F8);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_RendererPreCull()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24100);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_FrameRenderSetups_SetupConstants()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24108);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_ExBlockMainRenderingOpaque()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24110);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sampler_WaitSRPHelper()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24118);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_FillBlockRange()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24120);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_InternalFinishRendering()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24128);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_InitializeLightData()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24130);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_CapsuleAOUpdate()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24138);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_InitializeCameraRenderState()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24140);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_FrameRenderSetups_SetupCameras()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24148);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_ExBlockBeforeRendering()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24150);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_RendererSortPasses()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24158);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_PassUtil_UpdateWaterValue()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24160);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_RendererSetup()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24168);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_RendererExecute()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24170);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_RendererPBDApplyWind()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24178);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_RuntimePostAO()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24180);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_RendererSubmit()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24188);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_ForwardRender_RefreshEnvironmentConfig()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24190);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_DrawGizmos()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24198);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_FrameRenderSetups()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x241A0);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_RendererInitializeRenderingData()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x241A8);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_FrameRenderSetups_SetupStaticResource()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x241B0);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_InitializeShadowData()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x241B8);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_PassUtil_ApplyPPSParams()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x241C0);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_ForwardRender_InitializeCameraViewConstant()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x241C8);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_SetupLights()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x241D0);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_ParticleLightOptimize()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x241D8);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_ExBlockAfterRendering()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x241E0);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_FrameRenderSetups_PerObjectShadowSetup()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x241E8);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_RenderGameCameraStack()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x241F0);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_SRP_NapRenderEntity_PrepareData()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x241F8);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_Sample_RenderPlanarReflection()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24200);
		}
		static ::UnityEngine::Profiling::CustomSampler** StaticGet_ForwardRender_SetSkyCover()
		{
			return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x24208);
		}
		// static const ::System::String* k_Name; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PROFILING_PIPELINE__CCTOR_OFFSET))();
		}
	};
}
