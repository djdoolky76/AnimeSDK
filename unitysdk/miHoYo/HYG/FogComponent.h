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
namespace miHoYo::HYG { class EnvironmentFloatParameter; }
namespace miHoYo::HYG { class EnvironmentLwguiGradientParameter; }

#define MIHOYO_HYG_FOGCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xA200BE0)
#define MIHOYO_HYG_FOGCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xA2016A0)
#define MIHOYO_HYG_FOGCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xA201590)
#define MIHOYO_HYG_FOGCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xA2014F0)
#define MIHOYO_HYG_FOGCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xA202440)
#define MIHOYO_HYG_FOGCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA201A30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FogComponent_TypeDefinitionIndex = 24176;

	class FogComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::EnvironmentBoolParameter* enableFog; // 0x38
		::miHoYo::HYG::EnvironmentBoolParameter* useCameraTargetAsCenter; // 0x40
		::miHoYo::HYG::EnvironmentBoolParameter* fogInSpace; // 0x48
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* skyboxFogIntensity; // 0x50
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* deepFogDensity; // 0x58
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* deepFogScatteringCoef; // 0x60
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* deepFogAbsorptionCoef; // 0x68
		::miHoYo::HYG::EnvironmentFloatParameter* deepFogDensityFadeDistance; // 0x70
		::miHoYo::HYG::EnvironmentFloatParameter* deepFogDensityFadeDistanceSoft; // 0x78
		::miHoYo::HYG::EnvironmentClampedFloatParameter* deepFogHeightOffset; // 0x80
		::miHoYo::HYG::EnvironmentClampedFloatParameter* deepFogHeightFalloff; // 0x88
		::miHoYo::HYG::EnvironmentBoolParameter* fogHeightAttenuation; // 0x90
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* deepFogHeightDecay; // 0x98
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* deepFogGradient0; // 0xA0
		::miHoYo::HYG::EnvironmentFloatParameter* deepFogDistance0; // 0xA8
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* deepFogGradient1; // 0xB0
		::miHoYo::HYG::EnvironmentFloatParameter* deepFogDistance1; // 0xB8
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* deepFogGradient2; // 0xC0
		::miHoYo::HYG::EnvironmentFloatParameter* deepFogDistance2; // 0xC8
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* deepFogHeightGradient2; // 0xD0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* deepFogDirScatterColor; // 0xD8
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* deepFogDirScatterAnisotropy; // 0xE0
		::miHoYo::HYG::EnvironmentBoolParameter* fogMinimap; // 0xE8
		::miHoYo::HYG::EnvironmentFloatParameter* minimapFogZPos; // 0xF0
		::miHoYo::HYG::EnvironmentFloatParameter* minimapFogZFalloff; // 0xF8
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0x100

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}
	};
}
