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
namespace miHoYo::HYG { class EnvironmentLightShadowsParameter; }
namespace miHoYo::HYG { class EnvironmentLwguiGradientParameter; }

#define MIHOYO_HYG_MAINLIGHTCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xC28DD60)
#define MIHOYO_HYG_MAINLIGHTCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xC28E180)
#define MIHOYO_HYG_MAINLIGHTCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xC28E440)
#define MIHOYO_HYG_MAINLIGHTCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xC28EB30)
#define MIHOYO_HYG_MAINLIGHTCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xC28E3A0)
#define MIHOYO_HYG_MAINLIGHTCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC28E550)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MainLightComponent_TypeDefinitionIndex = 12131;

	class MainLightComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::EnvironmentBoolParameter* enableMainLight; // 0x38
		::miHoYo::HYG::EnvironmentClampedFloatParameter* lightIntensity; // 0x40
		::miHoYo::HYG::EnvironmentClampedFloatParameter* lightIndirectMultiplier; // 0x48
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* lightColor; // 0x50
		::miHoYo::HYG::EnvironmentClampedFloatParameter* characterLightIntensity; // 0x58
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* characterLightColor; // 0x60
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* characterLightingDayNightBlendFactor; // 0x68
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* characterLightRatioIncreases; // 0x70
		::miHoYo::HYG::EnvironmentClampedFloatParameter* sunriseMinute; // 0x78
		::miHoYo::HYG::EnvironmentClampedFloatParameter* sunsetMinute; // 0x80
		::miHoYo::HYG::EnvironmentLightShadowsParameter* shadowType; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}
	};
}
