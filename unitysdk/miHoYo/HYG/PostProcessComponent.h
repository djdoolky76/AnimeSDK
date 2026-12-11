#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

class B863B02AA4A9BB97;
class E5037F488A0E4C2D;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::Rendering { class VolumeProfile; }
namespace miHoYo::HYG { class EnvironmentAnimationCurveParameter; }
namespace miHoYo::HYG { class EnvironmentBoolParameter; }
namespace miHoYo::HYG { class EnvironmentClampedFloatParameter; }
namespace miHoYo::HYG { class EnvironmentFloatParameter; }
namespace miHoYo::HYG { class EnvironmentLwguiGradientParameter; }
namespace miHoYo::HYG { template <typename T> class EnvironmentSoftReferenceParameter_1; }

#define MIHOYO_HYG_POSTPROCESSCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xB13D580)
#define MIHOYO_HYG_POSTPROCESSCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xB13D050)
#define MIHOYO_HYG_POSTPROCESSCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xB13C000)
#define MIHOYO_HYG_POSTPROCESSCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xB13DD40)
#define MIHOYO_HYG_POSTPROCESSCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB13D4E0)
#define MIHOYO_HYG_POSTPROCESSCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB13C110)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PostProcessComponent_TypeDefinitionIndex = 6446;

	class PostProcessComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::EnvironmentBoolParameter* enablePostprocess; // 0x38
		::miHoYo::HYG::EnvironmentClampedFloatParameter* PostProcessPriority; // 0x40
		::miHoYo::HYG::EnvironmentSoftReferenceParameter_1<::UnityEngine::Rendering::VolumeProfile*>* postProcessProfile; // 0x48
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* GlareThreshold; // 0x50
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* GlareThresholdApplyVignette; // 0x58
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* GlareScaler; // 0x60
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* VignetteSmoothness; // 0x68
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* VignetteColor; // 0x70
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* VignetteScaleX; // 0x78
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* VignetteScaleY; // 0x80
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* ColorAdjustmentsPostExposure; // 0x88
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* ColorAdjustmentsContrast; // 0x90
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* ColorAdjustmentsColorFilter; // 0x98
		::miHoYo::HYG::EnvironmentBoolParameter* enableCharacterColorGrading; // 0xA0
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* CharacterColorAdjustmentsPostExposure; // 0xA8
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* CharacterColorAdjustmentsContrast; // 0xB0
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* CharacterColorAdjustmentsSaturation; // 0xB8
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* CharacterColorAdjustmentsColorFilter; // 0xC0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* CharacterShadows; // 0xC8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* CharacterShadowsAlpha; // 0xD0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* CharacterMidtones; // 0xD8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* CharacterMidtonesAlpha; // 0xE0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* CharacterHighlights; // 0xE8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* CharacterHighlightsAlpha; // 0xF0
		::miHoYo::HYG::EnvironmentFloatParameter* ParaCenterX; // 0xF8
		::miHoYo::HYG::EnvironmentFloatParameter* ParaCenterY; // 0x100
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* ParaIntensity; // 0x108
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* ParaSmoothness; // 0x110
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* ParaColor; // 0x118
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* ParaColor2; // 0x120
		::miHoYo::HYG::EnvironmentFloatParameter* ParaLightDirOffset; // 0x128
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* ParaFade; // 0x130
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* Temperature; // 0x138
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* Tint; // 0x140
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0x148

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSCOMPONENT__CTOR_OFFSET))(this);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}
	};
}
