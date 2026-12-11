#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSDATA_SHADERRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14D63950)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PostProcessData_ShaderResources_TypeDefinitionIndex = 47443;

	class PostProcessData_ShaderResources : public ::System::Object
	{
	public:
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* stopNanPS; // 0x10
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* subpixelMorphologicalAntialiasingPS; // 0x18
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* gaussianDepthOfFieldPS; // 0x20
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* bokehDepthOfFieldPS; // 0x28
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* cameraMotionBlurPS; // 0x30
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* paniniProjectionPS; // 0x38
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* lutBuilderLdrPS; // 0x40
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* lutBuilderHdrPS; // 0x48
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* bloomPS; // 0x50
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* temporalAntialiasingPS; // 0x58
		::miHoYo::HYG::SoftReference_1<::UnityEngine::ComputeShader*>* deferredSMAACS; // 0x60
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* deferredSMAAEdgePS; // 0x68
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* FSR2PS; // 0x70
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* DLSS2PS; // 0x78
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* LensFlareDataDrivenPS; // 0x80
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* scalingSetupPS; // 0x88
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* easuPS; // 0x90
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* uberPostPS; // 0x98
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* rcasPS; // 0xA0
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* finalPostPassPS; // 0xA8
		::miHoYo::HYG::SoftReference_1<::UnityEngine::ComputeShader*>* mhyDofCompute; // 0xB0
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* mhyDofPS; // 0xB8
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* mhyGaussFilterPS; // 0xC0
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* mhyBloomPS; // 0xC8
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* gtaoPS; // 0xD0
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* ssrPS; // 0xD8
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* fogPS; // 0xE0
		::UnityEngine::Texture2D* fogErfcxLutTex; // 0xE8
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* skyViewPS; // 0xF0
		::miHoYo::HYG::SoftReference_1<::UnityEngine::ComputeShader*>* skyOctaCS; // 0xF8
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* skyDiscsPS; // 0x100
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* skyboxPS; // 0x108
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* volumetricFogMergePS; // 0x110
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* volumetricIsolatedBlitPS; // 0x118
		::miHoYo::HYG::SoftReference_1<::UnityEngine::ComputeShader*>* volumetricMediaSamplerCS; // 0x120
		::miHoYo::HYG::SoftReference_1<::UnityEngine::ComputeShader*>* volumetricIntegratorCS; // 0x128
		::miHoYo::HYG::SoftReference_1<::UnityEngine::ComputeShader*>* volumetricLightingSamplerCS; // 0x130
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* volumetricNoisePS; // 0x138
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* screenSpaceOutlinePS; // 0x140
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* screenSpaceOutlineUIPS; // 0x148
		::miHoYo::HYG::SoftReference_1<::UnityEngine::ComputeShader*>* vertexHeatmapCS; // 0x150
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* opacityPS; // 0x158
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* pvPS; // 0x160

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSDATA_SHADERRESOURCES__CTOR_OFFSET))(this);
		}
	};
}
