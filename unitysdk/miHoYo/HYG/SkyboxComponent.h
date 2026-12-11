#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"
#include "unitysdk/UnityEngine/Vector3.h"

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

#define MIHOYO_HYG_SKYBOXCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xD4CB360)
#define MIHOYO_HYG_SKYBOXCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xD4CB0A0)
#define MIHOYO_HYG_SKYBOXCOMPONENT_GETATMOSPHERESPHERESPACEPOSITION_OFFSET UNITYSDK_OFFSET(0xD4CB960)
#define MIHOYO_HYG_SKYBOXCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xD4CA3C0)
#define MIHOYO_HYG_SKYBOXCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xD4CB8C0)
#define MIHOYO_HYG_SKYBOXCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD4CA320)
#define MIHOYO_HYG_SKYBOXCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD4CA4D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkyboxComponent_TypeDefinitionIndex = 18765;

	class SkyboxComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::EnvironmentBoolParameter* enabledSkybox; // 0x38
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* atmosphereWaveLength; // 0x40
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* atmosphereThickness; // 0x48
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* atmosphereThickness2; // 0x50
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* rayleigh; // 0x58
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* mie; // 0x60
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* scattering; // 0x68
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* rayleighColor; // 0x70
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* mieColor; // 0x78
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* scatteringColor; // 0x80
		::miHoYo::HYG::EnvironmentBoolParameter* useGradient; // 0x88
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* gradient; // 0x90
		::miHoYo::HYG::EnvironmentClampedFloatParameter* sunGlareRange; // 0x98
		::miHoYo::HYG::EnvironmentClampedFloatParameter* sunGlareRange2; // 0xA0
		::miHoYo::HYG::EnvironmentColorParameter* sunGlareColor; // 0xA8
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* useStarMask; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCOMPONENT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 GetAtmosphereSphereSpacePosition(::UnityEngine::Vector3 AF78CCBDE604A425)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCOMPONENT_GETATMOSPHERESPHERESPACEPOSITION_OFFSET))(AF78CCBDE604A425);
		}
	};
}
