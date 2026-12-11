#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"
#include "unitysdk/UnityEngine/Color.h"

class B863B02AA4A9BB97;
class E5037F488A0E4C2D;
namespace LWGUI::Runtime::LwguiGradient { class LwguiGradient; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class EnvironmentAnimationCurveParameter; }
namespace miHoYo::HYG { class EnvironmentBoolParameter; }
namespace miHoYo::HYG { class EnvironmentClampedFloatParameter; }
namespace miHoYo::HYG { class EnvironmentLwguiGradientParameter; }

#define MIHOYO_HYG_INDOORCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xC135CE0)
#define MIHOYO_HYG_INDOORCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xC1369B0)
#define MIHOYO_HYG_INDOORCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xC136CD0)
#define MIHOYO_HYG_INDOORCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xC136C30)
#define MIHOYO_HYG_INDOORCOMPONENT_GET_DEFAULTINDOORAMBIENTGRADIENT_OFFSET UNITYSDK_OFFSET(0xC136890)
#define MIHOYO_HYG_INDOORCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xC1361E0)
#define MIHOYO_HYG_INDOORCOMPONENT__CCTOR_OFFSET UNITYSDK_OFFSET(0xC136C20)
#define MIHOYO_HYG_INDOORCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC1362C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int IndoorComponent_TypeDefinitionIndex = 11677;

	class IndoorComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::UnityEngine::Color* StaticGet_IndoorAmbientDefaultColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(IndoorComponent_TypeDefinitionIndex)->GetStaticField(0x85FC, 1);
		}
		::miHoYo::HYG::EnvironmentBoolParameter* enableCharacterIndoorFallbackMainLight; // 0x38
		::miHoYo::HYG::EnvironmentClampedFloatParameter* characterLightHorizontalAngle; // 0x40
		::miHoYo::HYG::EnvironmentClampedFloatParameter* characterLightVerticalAngle; // 0x48
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* characterLightColor; // 0x50
		::miHoYo::HYG::EnvironmentClampedFloatParameter* characterLightIntensity; // 0x58
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* glassSkyColor; // 0x60
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* glassSkyEmissionIntensity; // 0x68
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* glassSkyEmissionSaturationScale; // 0x70
		::miHoYo::HYG::EnvironmentBoolParameter* enableIndoorAmbient; // 0x78
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* indoorAmbientSkyColor; // 0x80
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* indoorAmbientEquatorColor; // 0x88
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* indoorAmbientGroundColor; // 0x90
		::miHoYo::HYG::EnvironmentClampedFloatParameter* indoorAmbientIntensity; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORCOMPONENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORCOMPONENT__CCTOR_OFFSET))();
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		static ::LWGUI::Runtime::LwguiGradient::LwguiGradient* get_DefaultIndoorAmbientGradient()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORCOMPONENT_GET_DEFAULTINDOORAMBIENTGRADIENT_OFFSET))();
		}
	};
}
