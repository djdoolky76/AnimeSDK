#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

class B863B02AA4A9BB97;
class E5037F488A0E4C2D;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class EnvironmentBoolParameter; }
namespace miHoYo::HYG { class EnvironmentClampedFloatParameter; }
namespace miHoYo::HYG { class EnvironmentLwguiGradientParameter; }

#define MIHOYO_HYG_GICOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xB941290)
#define MIHOYO_HYG_GICOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xB9406F0)
#define MIHOYO_HYG_GICOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xB941180)
#define MIHOYO_HYG_GICOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xB9418F0)
#define MIHOYO_HYG_GICOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB9410E0)
#define MIHOYO_HYG_GICOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB9409B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GIComponent_TypeDefinitionIndex = 9508;

	class GIComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::EnvironmentBoolParameter* enableGI; // 0x38
		::miHoYo::HYG::EnvironmentClampedFloatParameter* RP_SaturationScale; // 0x40
		::miHoYo::HYG::EnvironmentClampedFloatParameter* RP_Intensity; // 0x48
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* RP_TintColor; // 0x50
		::miHoYo::HYG::EnvironmentClampedFloatParameter* skySHIntensity; // 0x58
		::miHoYo::HYG::EnvironmentClampedFloatParameter* diffuseIntensity; // 0x60
		::miHoYo::HYG::EnvironmentClampedFloatParameter* specularIntensity; // 0x68
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* skyColor; // 0x70
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* equatorColor; // 0x78
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* groundColor; // 0x80
		::miHoYo::HYG::EnvironmentClampedFloatParameter* characterIndirectLightIntensity; // 0x88
		::miHoYo::HYG::EnvironmentClampedFloatParameter* characterIndirectRimlightIntensity; // 0x90
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* characterIndirectLightColor; // 0x98
		::miHoYo::HYG::EnvironmentClampedFloatParameter* baseShBlendFactor; // 0xA0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* baseShSkyColor; // 0xA8
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* baseShEquatorColor; // 0xB0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* baseShGroundColor; // 0xB8
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GICOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GICOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GICOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GICOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GICOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GICOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}
	};
}
