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
namespace miHoYo::HYG { class EnvironmentLwguiGradientParameter; }
namespace miHoYo::HYG { class EnvironmentVector3Parameter; }

#define MIHOYO_HYG_GODRAYCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xB5438C0)
#define MIHOYO_HYG_GODRAYCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xB543E20)
#define MIHOYO_HYG_GODRAYCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xB543D10)
#define MIHOYO_HYG_GODRAYCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xB543C70)
#define MIHOYO_HYG_GODRAYCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB543280)
#define MIHOYO_HYG_GODRAYCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB543320)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GodRayComponent_TypeDefinitionIndex = 7851;

	class GodRayComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::EnvironmentBoolParameter* enableGodRay; // 0x38
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* godRayTint; // 0x40
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* godRayIntensity; // 0x48
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* godRayBlurDistance; // 0x50
		::miHoYo::HYG::EnvironmentClampedFloatParameter* godRayFadeStart; // 0x58
		::miHoYo::HYG::EnvironmentClampedFloatParameter* godRayFadeDistance; // 0x60
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* godRayOcclusionDarkness; // 0x68
		::miHoYo::HYG::EnvironmentVector3Parameter* godRayLightDirection; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYCOMPONENT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}
	};
}
