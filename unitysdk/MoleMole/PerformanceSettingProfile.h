#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectMisc_EntityCreate.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectMisc_ZKReward.h"
#include "unitysdk/MoleMole/ECrowdShadowFineness.h"
#include "unitysdk/MoleMole/FrameRateInterpolateType.h"
#include "unitysdk/MoleMole/InLevelNPCCrowdLevel.h"
#include "unitysdk/MoleMole/NapAnisotropicSamplingType.h"
#include "unitysdk/MoleMole/PerformanceSettingProfile_ENPCOmitLevel.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/ENapGIQuality.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/NAPShaderQuality.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/SSAOQuality.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/SSDOQuality.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/TAAQuality.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/TransparentMatQuality.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/VolumetricFogQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/EWaterGenQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/EWaterInteractQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GpuGrassShadowType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightLodQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RTXAOQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/VolumetricCloudV2Quality.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define MOLEMOLE_PERFORMANCESETTINGPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0x17A69230)

namespace MoleMole
{
	inline static constexpr unsigned int PerformanceSettingProfile_TypeDefinitionIndex = 90282;

	class PerformanceSettingProfile : public ::System::Object
	{
	public:
		// static const ::System::Int32 k_MaxLayers = 0x20; // 0x0
		::Il2CppArray<::System::Single>* ScreenCullingRatio; // 0x10
		::Il2CppArray<::System::Single>* CrowdCameraLODDistances; // 0x18
		::MoleMole::Config::ConfigViewObjectMisc_EntityCreate Vo_EntityCreate; // 0x20
		::Il2CppArray<::MoleMole::ECrowdShadowFineness>* CrowdShadowFineness; // 0x40
		::Il2CppArray<::System::Single>* CrowdLODDistances; // 0x48
		::System::Single RTXGIRayBudget; // 0x50
		::System::Single materialLODDistShadow; // 0x54
		::UnityEngine::Rendering::Universal::EWaterInteractQuality WaterInteractionQuality; // 0x58
		::UnityEngine::NAPRenderPipeline0::TAAQuality TAAQuality; // 0x5C
		::System::Single RTXGIResolutionScalePFScene; // 0x60
		::System::Single FrontFaceCullingToleranceBias; // 0x64
		::System::Int32 StreamingTextureMaster; // 0x68
		::System::Int32 LightLoopThreadNum; // 0x6C
		::System::Boolean LightLoopOpt; // 0x70
		::System::Boolean ShadowHizCulling; // 0x71
		::System::Boolean SampleIBLOpt; // 0x72
		::System::Boolean DisableGbufferCB; // 0x73
		::System::UInt32 PLSSkipUpdateFrames; // 0x74
		::System::Single PLSDynamicUpdateDistance; // 0x78
		::UnityEngine::Rendering::Universal::EWaterInteractQuality WaterInteractionQualityPFScene; // 0x7C
		::System::Single CapsuleAORenderScale; // 0x80
		::System::Int32 StreamingReduceLevel; // 0x84
		::System::Boolean WaterGen; // 0x88
		::System::Boolean forceUseSMAAFor3DUICameraInLowMemoryDevice; // 0x89
		::System::Boolean EnableLoopSubdivision; // 0x8A
		::System::Boolean disableDecalHeightMap; // 0x8B
		::System::UInt32 PLSMaxStaticUpdatesPerFrame; // 0x8C
		::System::UInt32 PLSMaxDynamicUpdatesPerFrame; // 0x90
		::UnityEngine::NAPRenderPipeline0::SSDOQuality ssdoQuality; // 0x94
		::System::UInt32 PLSAtlasResolution; // 0x98
		::System::Single gpuGrassDistanceCullingBias; // 0x9C
		::System::Single DiffuseOnlyDistance; // 0xA0
		::System::Single LightFadeLodBias; // 0xA4
		::UnityEngine::Rendering::Universal::VolumetricCloudV2Quality VolumetricCloudV2Quality; // 0xA8
		::System::Single PLSLocalLightCastShadowDistance; // 0xAC
		::System::Int32 gpuGrassMeshLodBias; // 0xB0
		::System::Single SceneEtherEffectObjectFadeDistance; // 0xB4
		::UnityEngine::Rendering::Universal::LightLodQuality LightLodQuality; // 0xB8
		::System::Boolean EnableRefactorLayout; // 0xBC
		::System::Boolean LightLoopAfterGbuffer; // 0xBD
		::System::Boolean DisableSceneGlare; // 0xBE
		::System::Boolean napPassOpt2; // 0xBF
		::System::Single materialLODDistCharacterSimplifyTransition; // 0xC0
		::System::Single LODBias; // 0xC4
		::UnityEngine::Rendering::Universal::RTXAOQuality rtxAOQuality; // 0xC8
		::System::Boolean StreamingMipmapsActive; // 0xCC
		::System::Boolean WaterGenPFScene; // 0xCD
		::System::Boolean LodGroupDisableCulled; // 0xCE
		::System::Boolean enableNapFire; // 0xCF
		::System::Boolean NapPassOpt; // 0xD0
		::System::Boolean HideSceneSmallObject; // 0xD1
		::System::Boolean useFPTLLightCulling; // 0xD2
		::System::Boolean DisableDOF; // 0xD3
		::System::Int32 ShadowSampleCount; // 0xD4
		::System::Single FrontFaceCullingBias; // 0xD8
		::System::Int32 cpuQualityLevel; // 0xDC
		::UnityEngine::NAPRenderPipeline0::TransparentMatQuality TransparentMatQuality; // 0xE0
		::System::Boolean enableInteractiveLeaves; // 0xE4
		::System::Boolean needExtraDownSampleForFrostedGlass; // 0xE5
		::System::Boolean napSubpassOpt; // 0xE6
		::System::Boolean EnableForwardGBuffer; // 0xE7
		::System::Single RTXGIRayBudgetPFScene; // 0xE8
		::MoleMole::FrameRateInterpolateType FrameRateInterpolate; // 0xEC
		::System::Boolean EnableAdaptiveStrategies; // 0xF0
		::System::Boolean napSubpassOptMore; // 0xF1
		::System::Boolean napDeferredOpt; // 0xF2
		::System::Boolean enableParticleLightCountOptimize; // 0xF3
		::System::Single CharacterSampleTextureBias; // 0xF4
		::System::Single SceneFurLayerCountScale; // 0xF8
		::UnityEngine::Vector2 RecommendRenderResolution; // 0xFC
		::System::Single materialLODDistRatio; // 0x104
		::System::Boolean UseSceneExtraSimpleMesh; // 0x108
		::System::Boolean oneLightPerPassOpt; // 0x109
		::System::Boolean DisableMotionBlur; // 0x10A
		::System::Boolean DisableCapsuleAOInBattle; // 0x10B
		::System::Single StreamingBudget; // 0x10C
		::MoleMole::PerformanceSettingProfile_ENPCOmitLevel NpcOmitLevel; // 0x110
		::System::Single LightLoopLogBase; // 0x114
		::UnityEngine::NAPRenderPipeline0::SSAOQuality ssaoMaxQuality; // 0x118
		::System::Single RainDropCountScale; // 0x11C
		::System::Int32 MaxAnisotropicSamplingLevel; // 0x120
		::System::Single taauScale; // 0x124
		::System::Single materialLODDistCharacterSimplify; // 0x128
		::System::Int32 RTXGIQualityPresetPFScene; // 0x12C
		::System::Boolean DisableDistortion; // 0x130
		::System::Boolean UsePerobjectShadowProxy; // 0x131
		::System::Byte _padding0[0x2];
		::UnityEngine::Rendering::Universal::EWaterGenQuality WaterGenQuality; // 0x134
		::System::Int32 perObjectShadowResolution; // 0x138
		::System::Single PLSNoSkipDistance; // 0x13C
		::UnityEngine::NAPRenderPipeline0::NAPShaderQuality NAPShaderQuality; // 0x140
		::System::Single decalFadeDistanceBias; // 0x144
		::System::Single EffectHalfTickDistance; // 0x148
		::UnityEngine::Vector4 HizCullingParams; // 0x14C
		::UnityEngine::Vector4 HizShadowCullingParams; // 0x15C
		::UnityEngine::Rendering::Universal::GpuGrassShadowType gpuGrassShadowType; // 0x16C
		::MoleMole::InLevelNPCCrowdLevel InLevelNPCCrowd; // 0x170
		::System::Boolean disableParallaxMapForDecal; // 0x174
		::System::Boolean enableSceneV2RainRipple; // 0x175
		::System::Boolean EnableSceneCrowd; // 0x176
		::System::Boolean DitherOpt; // 0x177
		::UnityEngine::NAPRenderPipeline0::ENapGIQuality NapGIQuality; // 0x178
		::System::Single materialLODDistOutline; // 0x17C
		::System::Boolean GbufferPreZOpt; // 0x180
		::System::Boolean LightLoopInitOpt; // 0x181
		::System::Boolean DisableStreamingMipmapsUseVisibility; // 0x182
		::System::Boolean ShadowAfterGBuffer; // 0x183
		::System::Int32 perObjectShadowMaxCount; // 0x184
		::System::Boolean UseExtraSimpleMesh; // 0x188
		::System::Boolean OffScreenParticlesMSAA; // 0x189
		::System::Boolean forceUseBakedDecalForSpecialScene; // 0x18A
		::System::Boolean WaterGenBeforeGbuffer; // 0x18B
		::System::Single RTXGIResolutionScale; // 0x18C
		::System::Single PowerCostThreshhold; // 0x190
		::System::Single SceneMechanismCullDistanceBias; // 0x194
		::System::Single StreamingKeepDistance; // 0x198
		::UnityEngine::Rendering::Universal::EWaterGenQuality WaterGenQualityPFScene; // 0x19C
		::System::Int32 SceneMaxFurLayer; // 0x1A0
		::System::Boolean EnableForwardGBufferPFScene; // 0x1A4
		::System::Boolean useBakedDecal; // 0x1A5
		::System::Boolean PLSEnable; // 0x1A6
		::System::Boolean SeparateAfterGbufferPass; // 0x1A7
		::System::UInt32 PLSMaxShadowedLightCount; // 0x1A8
		::System::Single oneLightPerPassOptScreenRatioSqr; // 0x1AC
		::MoleMole::NapAnisotropicSamplingType AnisotropicSamplingType; // 0x1B0
		::UnityEngine::NAPRenderPipeline0::VolumetricFogQuality VolumetricCloudQuality; // 0x1B4
		::System::Single ScreenLengthCullingBias; // 0x1B8
		::UnityEngine::Vector4 SceneSampleTextureBias; // 0x1BC
		::System::Single materialLODDistMirrorReflection; // 0x1CC
		::System::Int32 RTXGIQualityPreset; // 0x1D0
		::System::Int32 LightLoopLog2ClusterNum; // 0x1D4
		::MoleMole::Config::ConfigViewObjectMisc_ZKReward Vo_ZKReward; // 0x1D8
		::System::Single EffectNoTickDistance; // 0x1E4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PERFORMANCESETTINGPROFILE__CTOR_OFFSET))(this);
		}
	};
}
