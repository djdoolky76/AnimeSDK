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

#define MIHOYO_HYG_CLOUDCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xB76B3E0)
#define MIHOYO_HYG_CLOUDCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xB76BA60)
#define MIHOYO_HYG_CLOUDCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xB76C540)
#define MIHOYO_HYG_CLOUDCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xB76C4A0)
#define MIHOYO_HYG_CLOUDCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB76B9C0)
#define MIHOYO_HYG_CLOUDCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB76BD00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CloudComponent_TypeDefinitionIndex = 8694;

	class CloudComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::EnvironmentBoolParameter* enableCloud; // 0x38
		::miHoYo::HYG::EnvironmentBoolParameter* enableCloudShadow; // 0x40
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* cloudAmbientGroundColor; // 0x48
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* cloudSkyLightColor; // 0x50
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLightIntensity; // 0x58
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* cloudLightColor; // 0x60
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* cloudAOColor; // 0x68
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* cloudDensity; // 0x70
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudFogDensity; // 0x78
		::miHoYo::HYG::EnvironmentFloatParameter* cloudFogStartDistance; // 0x80
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* cloudFogGradient0; // 0x88
		::miHoYo::HYG::EnvironmentFloatParameter* cloudFogDistance0; // 0x90
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* cloudFogGradient1; // 0x98
		::miHoYo::HYG::EnvironmentFloatParameter* cloudFogDistance1; // 0xA0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* cloudFogGradient2; // 0xA8
		::miHoYo::HYG::EnvironmentFloatParameter* cloudFogDistance2; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}
	};
}
