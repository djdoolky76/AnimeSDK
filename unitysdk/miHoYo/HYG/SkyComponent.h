#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

class B863B02AA4A9BB97;
class E5037F488A0E4C2D;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class EnvironmentAnimationCurveParameter; }
namespace miHoYo::HYG { class EnvironmentBoolParameter; }
namespace miHoYo::HYG { class EnvironmentClampedFloatParameter; }
namespace miHoYo::HYG { class EnvironmentColorParameter; }
namespace miHoYo::HYG { class EnvironmentLwguiGradientParameter; }

#define MIHOYO_HYG_SKYCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xA0740C0)
#define MIHOYO_HYG_SKYCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xA073C30)
#define MIHOYO_HYG_SKYCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xA0749C0)
#define MIHOYO_HYG_SKYCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xA074AD0)
#define MIHOYO_HYG_SKYCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xA074B70)
#define MIHOYO_HYG_SKYCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA074C10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkyComponent_TypeDefinitionIndex = 2504;

	class SkyComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* bottomColorHeight; // 0x38
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* bottomHeightPower; // 0x40
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* topFrontColor; // 0x48
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* bottomFrontColor; // 0x50
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* topBackColor; // 0x58
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* bottomBackColor; // 0x60
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* skyHaloHeight; // 0x68
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* skyHaloHeightPower; // 0x70
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* skyHaloHeightMainLight; // 0x78
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* skyHaloRangePowerMainLight; // 0x80
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* skyHaloColor; // 0x88
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* skyHaloColor2; // 0x90
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* skyHaloColor3; // 0x98
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* sunHaloColor; // 0xA0
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* sunHaloSize; // 0xA8
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* moonHaloColor; // 0xB0
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* moonHaloSize; // 0xB8
		::miHoYo::HYG::EnvironmentBoolParameter* useGradient; // 0xC0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* skyGradient; // 0xC8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* sunGlareRange; // 0xD0
		::miHoYo::HYG::EnvironmentClampedFloatParameter* sunGlareRange2; // 0xD8
		::miHoYo::HYG::EnvironmentColorParameter* sunGlareColor; // 0xE0
		::miHoYo::HYG::EnvironmentBoolParameter* useStarMask; // 0xE8
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* starMaskIntensity; // 0xF0
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* bottomColorHeight_RP; // 0xF8
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* bottomHeightPower_RP; // 0x100
		::miHoYo::HYG::EnvironmentClampedFloatParameter* skyIntensity_RP; // 0x108
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* topColor_RP; // 0x110
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* bottomColor_RP; // 0x118
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* skyHalo_RP; // 0x120
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* sunHalo_RP; // 0x128
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* sunHaloRange_RP; // 0x130
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* sunHaloRangeFalloff_RP; // 0x138
		::miHoYo::HYG::EnvironmentClampedFloatParameter* hdriSunDiscSize; // 0x140
		::miHoYo::HYG::EnvironmentClampedFloatParameter* hdriSunIntensityScale; // 0x148
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0x150

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}
	};
}
