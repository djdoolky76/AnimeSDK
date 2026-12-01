#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/VREffects_NativeSRP.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::NAPRenderPipeline0 { class BoolParameter; }
namespace UnityEngine::NAPRenderPipeline0 { class ClampedFloatParameter; }
namespace UnityEngine::NAPRenderPipeline0 { class ClampedIntParameter; }
namespace UnityEngine::NAPRenderPipeline0 { class ColorParameter; }
namespace UnityEngine::NAPRenderPipeline0 { class FloatParameter; }
namespace UnityEngine::NAPRenderPipeline0 { class IntParameter; }
namespace UnityEngine::NAPRenderPipeline0 { class MinFloatParameter; }
namespace UnityEngine::NAPRenderPipeline0 { class TextureParameter; }
namespace UnityEngine::NAPRenderPipeline0 { class Vector2Parameter; }
namespace UnityEngine::NAPRenderPipeline0 { class Vector3Parameter; }
namespace UnityEngine::NAPRenderPipeline0 { class Vector4Parameter; }
namespace UnityEngine::Rendering::Universal { class ChannelMappingParameter; }
namespace UnityEngine::Rendering::Universal { class DistanceDistortionBlendModeParameter; }
namespace UnityEngine::Rendering::Universal { class ScanMaskTypeParameter; }
namespace UnityEngine::Rendering::Universal { class ScanTypeParameter; }
namespace UnityEngine::Rendering::Universal { class ScanlineBlendModeParameter; }
namespace UnityEngine::Rendering::Universal { class VREffectsDistortionModeParameter; }
namespace UnityEngine::Rendering::Universal { class VREffectsSourceSampleModeParameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_COPYBLOCKDISTORTIONDATA_OFFSET UNITYSDK_OFFSET(0x20774960)
#define UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_GET_USESTENCIL_OFFSET UNITYSDK_OFFSET(0x20774950)
#define UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_ISBLOCKDISTORTIONACTIVE_OFFSET UNITYSDK_OFFSET(0x20775200)
#define UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_ISFXOVERLAYOUTLINEACTIVE_OFFSET UNITYSDK_OFFSET(0x20775600)
#define UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_ISLENSDISTORTIONACTIVE_OFFSET UNITYSDK_OFFSET(0x207753E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_ISOPAQUEOUTLINEACTIVE_OFFSET UNITYSDK_OFFSET(0x207754C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_ISSCANMASKACTIVE_OFFSET UNITYSDK_OFFSET(0x207756B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_ISUBERPOSTOUTLINEACTIVE_OFFSET UNITYSDK_OFFSET(0x20775560)
#define UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS__CTOR_OFFSET UNITYSDK_OFFSET(0x207757B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int VREffects_TypeDefinitionIndex = 27581;

	class VREffects : public ::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP
	{
	public:
		// static const ::System::Int32 MaxBlockDistortionCount = 0x10; // 0x0
		::UnityEngine::NAPRenderPipeline0::BoolParameter* useStencil; // 0x1D8
		::UnityEngine::NAPRenderPipeline0::BoolParameter* applyBeforeUberPost; // 0x1E0
		::UnityEngine::NAPRenderPipeline0::BoolParameter* gridOn; // 0x1E8
		::UnityEngine::NAPRenderPipeline0::FloatParameter* gridDistance; // 0x1F0
		::UnityEngine::NAPRenderPipeline0::BoolParameter* gridBlendScanLine; // 0x1F8
		::UnityEngine::NAPRenderPipeline0::ColorParameter* gridColor; // 0x200
		::UnityEngine::NAPRenderPipeline0::FloatParameter* gridPower; // 0x208
		::UnityEngine::NAPRenderPipeline0::FloatParameter* groundYPos; // 0x210
		::UnityEngine::NAPRenderPipeline0::BoolParameter* screenSpaceGrid; // 0x218
		::UnityEngine::NAPRenderPipeline0::FloatParameter* screenSpaceGridScale; // 0x220
		::UnityEngine::NAPRenderPipeline0::FloatParameter* screenSpaceGridWidth; // 0x228
		::UnityEngine::NAPRenderPipeline0::BoolParameter* outlineOn; // 0x230
		::UnityEngine::NAPRenderPipeline0::BoolParameter* outlineBlendScanLine; // 0x238
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* outlineOpacity; // 0x240
		::UnityEngine::NAPRenderPipeline0::FloatParameter* outlineDiffOffset; // 0x248
		::UnityEngine::NAPRenderPipeline0::MinFloatParameter* outlineDepthThreshold; // 0x250
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* outlineNormalDiffThreshold; // 0x258
		::UnityEngine::NAPRenderPipeline0::FloatParameter* outlineNormalThreshold; // 0x260
		::UnityEngine::NAPRenderPipeline0::FloatParameter* outlineNormalThresholdScale; // 0x268
		::UnityEngine::NAPRenderPipeline0::ColorParameter* outlineColor; // 0x270
		::UnityEngine::NAPRenderPipeline0::BoolParameter* outlineInUberShader; // 0x278
		::UnityEngine::NAPRenderPipeline0::TextureParameter* outlineScreenSpaceMaskTex; // 0x280
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* outlineScreenSpaceMaskTexScaleOffset; // 0x288
		::UnityEngine::NAPRenderPipeline0::BoolParameter* outlineDistortion; // 0x290
		::UnityEngine::NAPRenderPipeline0::TextureParameter* outlineDistortionTex; // 0x298
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* outlineDistortionTexTiling; // 0x2A0
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* outlineDistortionTexOffset; // 0x2A8
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* outlineDistortionUVSpeed; // 0x2B0
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* outlineDistortionOffset; // 0x2B8
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* outlineDistortionIntensity; // 0x2C0
		::UnityEngine::NAPRenderPipeline0::BoolParameter* textureSheetOn; // 0x2C8
		::UnityEngine::NAPRenderPipeline0::TextureParameter* textureSheetTex; // 0x2D0
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* textureSheetXY; // 0x2D8
		::UnityEngine::NAPRenderPipeline0::IntParameter* textureSheetIndex; // 0x2E0
		::UnityEngine::NAPRenderPipeline0::ColorParameter* textureSheetColor; // 0x2E8
		::UnityEngine::Rendering::Universal::ScanlineBlendModeParameter* scanlineBlendMode; // 0x2F0
		::UnityEngine::Rendering::Universal::ScanTypeParameter* scanType; // 0x2F8
		::UnityEngine::NAPRenderPipeline0::Vector3Parameter* scanCustomCenterPosition; // 0x300
		::UnityEngine::NAPRenderPipeline0::BoolParameter* useCustomScanDirection; // 0x308
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* customScanDirection; // 0x310
		::UnityEngine::Rendering::Universal::ScanMaskTypeParameter* scanMaskType; // 0x318
		::UnityEngine::NAPRenderPipeline0::TextureParameter* scanMaskTex; // 0x320
		::UnityEngine::Rendering::Universal::ChannelMappingParameter* scanMaskTexChannel; // 0x328
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* scanMaskTexTiling; // 0x330
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* scanMaskTexOffset; // 0x338
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* scanMaskTexUVSpeed; // 0x340
		::UnityEngine::NAPRenderPipeline0::FloatParameter* scanMaskBaseY; // 0x348
		::UnityEngine::NAPRenderPipeline0::FloatParameter* scanMaskYRange; // 0x350
		::UnityEngine::NAPRenderPipeline0::BoolParameter* keepInFrontForUberPost; // 0x358
		::UnityEngine::NAPRenderPipeline0::ColorParameter* scanColor0End; // 0x360
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* scanMaskIntensity0; // 0x368
		::UnityEngine::NAPRenderPipeline0::ColorParameter* scanColor1End; // 0x370
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* scanMaskIntensity1; // 0x378
		::UnityEngine::NAPRenderPipeline0::ColorParameter* scanColor2End; // 0x380
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* scanMaskIntensity2; // 0x388
		::UnityEngine::NAPRenderPipeline0::ColorParameter* scanColor3End; // 0x390
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* scanMaskIntensity3; // 0x398
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* lensDistortionIntensity; // 0x3A0
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* lensDistortionXMultiplier; // 0x3A8
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* lensDistortionYMultiplier; // 0x3B0
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* lensDistortionCenter; // 0x3B8
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* lensDistortionScale; // 0x3C0
		::UnityEngine::NAPRenderPipeline0::BoolParameter* enableDistanceDistortionColorization; // 0x3C8
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* distanceColorizationEffect; // 0x3D0
		::UnityEngine::NAPRenderPipeline0::TextureParameter* distanceDistortionTexture; // 0x3D8
		::UnityEngine::NAPRenderPipeline0::TextureParameter* distanceColorizeTexture; // 0x3E0
		::UnityEngine::NAPRenderPipeline0::ColorParameter* distanceDistortionColor; // 0x3E8
		::UnityEngine::NAPRenderPipeline0::FloatParameter* distanceDistortionStart; // 0x3F0
		::UnityEngine::NAPRenderPipeline0::FloatParameter* distanceDistortionEnd; // 0x3F8
		::UnityEngine::NAPRenderPipeline0::FloatParameter* distanceDistortionFadeRange; // 0x400
		::UnityEngine::NAPRenderPipeline0::FloatParameter* distanceDistortionHeightStart; // 0x408
		::UnityEngine::NAPRenderPipeline0::FloatParameter* distanceDistortionHeightEnd; // 0x410
		::UnityEngine::NAPRenderPipeline0::FloatParameter* distanceDistortionHeightFadeRange; // 0x418
		::UnityEngine::NAPRenderPipeline0::Vector3Parameter* distanceDistortionOffsetSpeed; // 0x420
		::UnityEngine::NAPRenderPipeline0::FloatParameter* distanceDistortionTiling; // 0x428
		::UnityEngine::NAPRenderPipeline0::FloatParameter* distanceDistortionIntensity; // 0x430
		::UnityEngine::NAPRenderPipeline0::Vector3Parameter* distanceColorizationOffsetSpeed; // 0x438
		::UnityEngine::NAPRenderPipeline0::FloatParameter* distanceColorizationTiling; // 0x440
		::UnityEngine::Rendering::Universal::DistanceDistortionBlendModeParameter* distanceDistortionBlendMode; // 0x448
		::UnityEngine::NAPRenderPipeline0::BoolParameter* enableBlockDistortion; // 0x450
		::UnityEngine::Rendering::Universal::VREffectsDistortionModeParameter* blockDistortionMode; // 0x458
		::UnityEngine::NAPRenderPipeline0::TextureParameter* blockDistortionTexture; // 0x460
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockDistortionTextureST; // 0x468
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* blockDistortionGlobalIntensity; // 0x470
		::UnityEngine::NAPRenderPipeline0::BoolParameter* blockDistortionOverridePrevious; // 0x478
		::UnityEngine::NAPRenderPipeline0::BoolParameter* blockDistortionPreserveAspect; // 0x480
		::UnityEngine::Rendering::Universal::VREffectsSourceSampleModeParameter* distortionSourceSampleMode; // 0x488
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* distortionSourceOffset0; // 0x490
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* distortionSourceOffset1; // 0x498
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* distortionSourceOffset2; // 0x4A0
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* distortionSourceOffset3; // 0x4A8
		::UnityEngine::NAPRenderPipeline0::ClampedIntParameter* blockDistortionCount; // 0x4B0
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect; // 0x4B8
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity; // 0x4C0
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect1; // 0x4C8
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity1; // 0x4D0
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect2; // 0x4D8
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity2; // 0x4E0
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect3; // 0x4E8
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity3; // 0x4F0
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect4; // 0x4F8
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity4; // 0x500
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect5; // 0x508
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity5; // 0x510
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect6; // 0x518
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity6; // 0x520
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect7; // 0x528
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity7; // 0x530
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect8; // 0x538
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity8; // 0x540
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect9; // 0x548
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity9; // 0x550
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect10; // 0x558
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity10; // 0x560
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect11; // 0x568
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity11; // 0x570
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect12; // 0x578
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity12; // 0x580
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect13; // 0x588
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity13; // 0x590
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect14; // 0x598
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity14; // 0x5A0
		::UnityEngine::NAPRenderPipeline0::Vector4Parameter* blockRect15; // 0x5A8
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* blockDistortionIntensity15; // 0x5B0
		::UnityEngine::NAPRenderPipeline0::BoolParameter* enable2DSpot; // 0x5B8
		::UnityEngine::NAPRenderPipeline0::Vector2Parameter* spotCenter; // 0x5C0
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* spotRadius; // 0x5C8
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* blackIntensity; // 0x5D0
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* overlayIntensity; // 0x5D8
		::UnityEngine::NAPRenderPipeline0::MinFloatParameter* curvePower; // 0x5E0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_UseStencil()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_GET_USESTENCIL_OFFSET))(this);
		}

		::System::Void CopyBlockDistortionData(::Il2CppArray<::UnityEngine::Vector4>* rects, ::Il2CppArray<::UnityEngine::Vector4>* intensities)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector4>*, ::Il2CppArray<::UnityEngine::Vector4>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_COPYBLOCKDISTORTIONDATA_OFFSET))(this, rects, intensities);
		}

		::System::Boolean IsBlockDistortionActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_ISBLOCKDISTORTIONACTIVE_OFFSET))(this);
		}

		::System::Boolean IsLensDistortionActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_ISLENSDISTORTIONACTIVE_OFFSET))(this);
		}

		::System::Boolean IsOpaqueOutlineActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_ISOPAQUEOUTLINEACTIVE_OFFSET))(this);
		}

		::System::Boolean IsUberPostOutlineActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_ISUBERPOSTOUTLINEACTIVE_OFFSET))(this);
		}

		::System::Boolean IsFxOverlayOutlineActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_ISFXOVERLAYOUTLINEACTIVE_OFFSET))(this);
		}

		::System::Boolean IsScanMaskActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTS_ISSCANMASKACTIVE_OFFSET))(this);
		}
	};
}
