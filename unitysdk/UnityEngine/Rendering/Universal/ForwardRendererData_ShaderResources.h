#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Experimental::Rendering { class RayTracingShader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SHADERRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x1E749540)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ForwardRendererData_ShaderResources_TypeDefinitionIndex = 27613;

	class ForwardRendererData_ShaderResources : public ::System::Object
	{
	public:
		::UnityEngine::ComputeShader* tweenPropEvalCS; // 0x10
		::UnityEngine::Shader* blitPS; // 0x18
		::UnityEngine::Shader* hdrOutputPS; // 0x20
		::UnityEngine::Shader* blitForOffScreenParticlesPS; // 0x28
		::UnityEngine::Shader* characterGhostBlitPS; // 0x30
		::UnityEngine::Shader* characterIgnisFatuusBlitPS; // 0x38
		::UnityEngine::Shader* copyDepthPS; // 0x40
		::UnityEngine::Shader* copyDepthForOffScreenParticlesPS; // 0x48
		::UnityEngine::Shader* screenSpaceShadowPS; // 0x50
		::UnityEngine::Shader* samplingPS; // 0x58
		::UnityEngine::Shader* fallbackErrorPS; // 0x60
		::UnityEngine::Shader* occlusionProcessPS; // 0x68
		::UnityEngine::Shader* occlusionBlurPS; // 0x70
		::UnityEngine::Shader* gaussianBlurPS; // 0x78
		::UnityEngine::Shader* blendOffScreenUIPS; // 0x80
		::UnityEngine::Shader* outlineEffectPS; // 0x88
		::UnityEngine::ComputeShader* vfxVolumetricShadowCS; // 0x90
		::UnityEngine::Shader* screenSpaceReflectionPS; // 0x98
		::UnityEngine::Shader* screenSpaceGlobalIlluminationPS; // 0xA0
		::UnityEngine::ComputeShader* screenSpaceGlobalIlluminationCS; // 0xA8
		::UnityEngine::Shader* depthPyramidPS; // 0xB0
		::UnityEngine::Shader* deferredShadingPS; // 0xB8
		::UnityEngine::ComputeShader* buildScreenAABBCS; // 0xC0
		::UnityEngine::ComputeShader* buildPerTileLightListCS; // 0xC8
		::UnityEngine::ComputeShader* buildPerBigTileLightListCS; // 0xD0
		::UnityEngine::ComputeShader* buildPerVoxelLightListCS; // 0xD8
		::UnityEngine::ComputeShader* clearLightListsCS; // 0xE0
		::UnityEngine::ComputeShader* buildWorldGridLightListShaderCS; // 0xE8
		::UnityEngine::ComputeShader* rayDetectionCS; // 0xF0
		::UnityEngine::Material* bulletHoleMaterial; // 0xF8
		::UnityEngine::Shader* blitCubeTextureFacePS; // 0x100
		::UnityEngine::ComputeShader* colorPyramidCS; // 0x108
		::UnityEngine::ComputeShader* gaussianBlurCS; // 0x110
		::UnityEngine::Shader* napBloomPS; // 0x118
		::UnityEngine::Shader* napBloomGaussPS; // 0x120
		::UnityEngine::Shader* skyBoxPS; // 0x128
		::UnityEngine::Shader* skyLutPS; // 0x130
		::UnityEngine::Shader* lightShaftPS; // 0x138
		::UnityEngine::Shader* lightShaftBlurPS; // 0x140
		::UnityEngine::Shader* lightShaftOcclusionPS; // 0x148
		::UnityEngine::ComputeShader* lensFlareOcclusion; // 0x150
		::UnityEngine::ComputeShader* napCapsuleAoCulling; // 0x158
		::UnityEngine::ComputeShader* capsuleAO; // 0x160
		::UnityEngine::ComputeShader* ssdo; // 0x168
		::UnityEngine::ComputeShader* curvyPropEvalCS; // 0x170
		::UnityEngine::Shader* contactShadowPS; // 0x178
		::UnityEngine::Shader* blitShadowPS; // 0x180
		::UnityEngine::Shader* characterRamp; // 0x188
		::UnityEngine::ComputeShader* napVolumetricCloudCS; // 0x190
		::UnityEngine::Shader* volumetricCloudSampler; // 0x198
		::UnityEngine::Shader* volumetricMistSampler; // 0x1A0
		::UnityEngine::ComputeShader* cameraIsIndoorCS; // 0x1A8
		::UnityEngine::ComputeShader* getOceanOffsetAndNormalCS; // 0x1B0
		::UnityEngine::Shader* outlineObjectShader; // 0x1B8
		::UnityEngine::Shader* outlineProcessShader; // 0x1C0
		::UnityEngine::ComputeShader* visQueryCS; // 0x1C8
		::UnityEngine::ComputeShader* screenDepthPickCS; // 0x1D0
		::UnityEngine::Shader* visiblePixelCounterShader; // 0x1D8
		::UnityEngine::ComputeShader* visiblePixelCounterCS; // 0x1E0
		::UnityEngine::Shader* perObjectShadowResolve; // 0x1E8
		::UnityEngine::ComputeShader* napEntityPrepare; // 0x1F0
		::UnityEngine::ComputeShader* PixelIndexedPlanarReflectionCS; // 0x1F8
		::UnityEngine::Shader* textureSheetPS; // 0x200
		::UnityEngine::Shader* spriteBloom; // 0x208
		::UnityEngine::ComputeShader* regionDetectFlareCS; // 0x210
		::UnityEngine::Shader* regionBlit; // 0x218
		::UnityEngine::Shader* offscreenParticleUI; // 0x220
		::UnityEngine::ComputeShader* WaterGenCS; // 0x228
		::UnityEngine::ComputeShader* WaterInteractCS; // 0x230
		::UnityEngine::ComputeShader* SetupWaterHeightCS; // 0x238
		::UnityEngine::ComputeShader* GpuBoidCS; // 0x240
		::UnityEngine::ComputeShader* LyraGIUpdateBakedDataClipmapCS; // 0x248
		::UnityEngine::ComputeShader* LyraGIDebugClipmapCS; // 0x250
		::UnityEngine::Shader* LyraGISectorVisualizationPS; // 0x258
		::UnityEngine::ComputeShader* LyraUpdateProbesCS; // 0x260
		::UnityEngine::ComputeShader* LyraUpdateProbesAdditionalCS; // 0x268
		::UnityEngine::ComputeShader* LyraApplyCS; // 0x270
		::UnityEngine::Shader* LyraDebugShader; // 0x278
		::UnityEngine::ComputeShader* LyraDebugProbeCS; // 0x280
		::UnityEngine::ComputeShader* ClearUtilCS; // 0x288
		::UnityEngine::Shader* fxPostProcessFogPS; // 0x290
		::UnityEngine::Shader* damageDecalLUTShader; // 0x298
		::UnityEngine::Shader* extraMotionVectorPassShader; // 0x2A0
		::UnityEngine::Shader* transparentMaskShader; // 0x2A8
		::UnityEngine::Experimental::Rendering::RayTracingShader* RTXAORTShader; // 0x2B0
		::UnityEngine::ComputeShader* RTXAODenoiseCS; // 0x2B8
		::UnityEngine::ComputeShader* RTXAOCS; // 0x2C0
		::UnityEngine::Shader* rtxAODebugBlitPS; // 0x2C8
		::UnityEngine::Shader* reactiveMaskDitherPS; // 0x2D0
		::UnityEngine::Material* volumetricCloudProcessMaterial; // 0x2D8
		::UnityEngine::ComputeShader* findBrightSpotsCS; // 0x2E0
		::UnityEngine::Material* brightSpotsFlareMaterial; // 0x2E8
		::UnityEngine::Material* clearStencil421Material; // 0x2F0
		::UnityEngine::Shader* avlVolumetricLightPS; // 0x2F8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SHADERRESOURCES__CTOR_OFFSET))(this);
		}
	};
}
