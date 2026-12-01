#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/VolumeComponent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofBlurQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofOrderConfig.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofOrderValidationContext.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class BoolParameter; }
namespace UnityEngine::NAPRenderPipeline0 { class ClampedFloatParameter; }
namespace UnityEngine::NAPRenderPipeline0 { class ClampedIntParameter; }
namespace UnityEngine::NAPRenderPipeline0 { class MinFloatParameter; }
namespace UnityEngine::NAPRenderPipeline0 { class NoInterpClampedIntParameter; }
namespace UnityEngine::Rendering::Universal { class DepthOfFieldModeParameter; }
namespace UnityEngine::Rendering::Universal { class DepthOfFieldOrderConfigParameter; }
namespace UnityEngine::Rendering::Universal { class DiaphragmDofAccumulatorParameter; }
namespace UnityEngine::Rendering::Universal { class DiaphragmDofDebugViewParameter; }
namespace UnityEngine::Rendering::Universal { class DiaphragmDofFocalLengthSourceParameter; }
namespace UnityEngine::Rendering::Universal { class DiaphragmDofPostfilterParameter; }
namespace UnityEngine::Rendering::Universal { class DiaphragmDofQualityParameter; }
namespace UnityEngine::Rendering::Universal { class DiaphragmDofScatterModeParameter; }
namespace UnityEngine::Rendering::Universal { class DofBlurQualityParameter; }
namespace UnityEngine::Rendering::Universal { class DofDebugModeParameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_GETBLURQUALITY_OFFSET UNITYSDK_OFFSET(0x1DF67120)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_GETGAUSSIANCOCPARAMS_OFFSET UNITYSDK_OFFSET(0x1DF67190)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1DF66E20)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_ISORDERSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1DF66F70)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x1DF67360)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_RESOLVEORDER_OFFSET UNITYSDK_OFFSET(0x1DF670B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF684F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x1DF673A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DepthOfField_TypeDefinitionIndex = 27462;

	class DepthOfField : public ::UnityEngine::NAPRenderPipeline0::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_ForcePhotoModeDof()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DepthOfField_TypeDefinitionIndex)->GetStaticField(0x5910);
		}
		::UnityEngine::Rendering::Universal::DepthOfFieldModeParameter* mode; // 0x38
		::UnityEngine::NAPRenderPipeline0::MinFloatParameter* gaussianStart; // 0x40
		::UnityEngine::NAPRenderPipeline0::MinFloatParameter* gaussianEnd; // 0x48
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* gaussianMaxRadius; // 0x50
		::UnityEngine::NAPRenderPipeline0::BoolParameter* highQualitySampling; // 0x58
		::UnityEngine::NAPRenderPipeline0::MinFloatParameter* focusDistance; // 0x60
		::UnityEngine::NAPRenderPipeline0::BoolParameter* discardNearCoc; // 0x68
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* aperture; // 0x70
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* focalLength; // 0x78
		::UnityEngine::NAPRenderPipeline0::ClampedIntParameter* bladeCount; // 0x80
		::UnityEngine::NAPRenderPipeline0::BoolParameter* blurQualityHigh; // 0x88
		::UnityEngine::Rendering::Universal::DofBlurQualityParameter* blurQuality; // 0x90
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* bladeCurvature; // 0x98
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* bladeRotation; // 0xA0
		::UnityEngine::NAPRenderPipeline0::BoolParameter* forceNoDefaultDof; // 0xA8
		::UnityEngine::NAPRenderPipeline0::BoolParameter* highQualityBokeh; // 0xB0
		::UnityEngine::NAPRenderPipeline0::BoolParameter* resolutionAdaptiveBokeh; // 0xB8
		::UnityEngine::Rendering::Universal::DepthOfFieldOrderConfigParameter* dofOrderConfig; // 0xC0
		::UnityEngine::Rendering::Universal::DofDebugModeParameter* debugMode; // 0xC8
		::UnityEngine::Rendering::Universal::DiaphragmDofFocalLengthSourceParameter* ueFocalLengthSource; // 0xD0
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* ueSensorWidth; // 0xD8
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* ueMinFstop; // 0xE0
		::UnityEngine::NAPRenderPipeline0::ClampedIntParameter* ueBladeCount; // 0xE8
		::UnityEngine::NAPRenderPipeline0::MinFloatParameter* ueDepthBlurAmount; // 0xF0
		::UnityEngine::NAPRenderPipeline0::MinFloatParameter* ueDepthBlurRadius; // 0xF8
		::UnityEngine::Rendering::Universal::DiaphragmDofQualityParameter* ueQuality; // 0x100
		::UnityEngine::NAPRenderPipeline0::NoInterpClampedIntParameter* ueRingCount; // 0x108
		::UnityEngine::Rendering::Universal::DiaphragmDofAccumulatorParameter* ueAccumulator; // 0x110
		::UnityEngine::Rendering::Universal::DiaphragmDofPostfilterParameter* uePostfilter; // 0x118
		::UnityEngine::NAPRenderPipeline0::BoolParameter* ueGatherBokeh; // 0x120
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterModeParameter* ueForegroundScatter; // 0x128
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterModeParameter* ueBackgroundScatter; // 0x130
		::UnityEngine::NAPRenderPipeline0::BoolParameter* ueScatterBokeh; // 0x138
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* ueMaxSpriteRatio; // 0x140
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* ueScatterMinCocRadius; // 0x148
		::UnityEngine::NAPRenderPipeline0::MinFloatParameter* ueNeighborCompareMaxColor; // 0x150
		::UnityEngine::NAPRenderPipeline0::MinFloatParameter* ueScatterExposureScale; // 0x158
		::UnityEngine::NAPRenderPipeline0::NoInterpClampedIntParameter* ueRecombineQuality; // 0x160
		::UnityEngine::NAPRenderPipeline0::BoolParameter* ueRecombineBokeh; // 0x168
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* ueMinFullresBlurRadius; // 0x170
		::UnityEngine::NAPRenderPipeline0::BoolParameter* ueTemporalHighQuality; // 0x178
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* ueMaxForegroundRadius; // 0x180
		::UnityEngine::NAPRenderPipeline0::ClampedFloatParameter* ueMaxBackgroundRadius; // 0x188
		::UnityEngine::Rendering::Universal::DiaphragmDofDebugViewParameter* ueDebugView; // 0x190

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD__CCTOR_OFFSET))();
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_ISACTIVE_OFFSET))(this);
		}

		static ::System::Boolean IsOrderSupported(::UnityEngine::Rendering::Universal::DofOrderConfig order, ::UnityEngine::Rendering::Universal::DofOrderValidationContext context, ::System::String*& reason)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::DofOrderConfig, ::UnityEngine::Rendering::Universal::DofOrderValidationContext, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_ISORDERSUPPORTED_OFFSET))(order, context, reason);
		}

		static ::UnityEngine::Rendering::Universal::DofOrderConfig ResolveOrder(::UnityEngine::Rendering::Universal::DofOrderConfig requested, ::UnityEngine::Rendering::Universal::DofOrderValidationContext context)
		{
			return ((::UnityEngine::Rendering::Universal::DofOrderConfig(*)(::UnityEngine::Rendering::Universal::DofOrderConfig, ::UnityEngine::Rendering::Universal::DofOrderValidationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_RESOLVEORDER_OFFSET))(requested, context);
		}

		::UnityEngine::Rendering::Universal::DofBlurQuality GetBlurQuality(::UnityEngine::Rendering::Universal::DofBlurQuality maxQuality)
		{
			return ((::UnityEngine::Rendering::Universal::DofBlurQuality(*)(::PVOID, ::UnityEngine::Rendering::Universal::DofBlurQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_GETBLURQUALITY_OFFSET))(this, maxQuality);
		}

		::UnityEngine::Vector4 GetGaussianCoCParams(::System::Int32 width, ::System::Single near, ::System::Single far, ::System::Boolean reversedZ)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_GETGAUSSIANCOCPARAMS_OFFSET))(this, width, near, far, reversedZ);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_ISTILECOMPATIBLE_OFFSET))(this);
		}
	};
}
