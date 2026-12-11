#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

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
namespace miHoYo::HYG { class EnvironmentTextureParameter; }

#define MIHOYO_HYG_SUNANDMOONCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xA2A79B0)
#define MIHOYO_HYG_SUNANDMOONCOMPONENT_CALCSUNANDMOONPOSITION_OFFSET UNITYSDK_OFFSET(0xA2A82D0)
#define MIHOYO_HYG_SUNANDMOONCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xA2A9810)
#define MIHOYO_HYG_SUNANDMOONCOMPONENT_GETATMOSPHERESPHERESPACEPOSITION_OFFSET UNITYSDK_OFFSET(0xA2A91D0)
#define MIHOYO_HYG_SUNANDMOONCOMPONENT_GETMOONPOSITION_1_OFFSET UNITYSDK_OFFSET(0xA2A9590)
#define MIHOYO_HYG_SUNANDMOONCOMPONENT_GETMOONPOSITION_OFFSET UNITYSDK_OFFSET(0xA2A73D0)
#define MIHOYO_HYG_SUNANDMOONCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xA2A9700)
#define MIHOYO_HYG_SUNANDMOONCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xA2A71E0)
#define MIHOYO_HYG_SUNANDMOONCOMPONENT_GETSPEEDTIME_OFFSET UNITYSDK_OFFSET(0xA2A7280)
#define MIHOYO_HYG_SUNANDMOONCOMPONENT_GETSUNPOSITION_1_OFFSET UNITYSDK_OFFSET(0xA2A8A80)
#define MIHOYO_HYG_SUNANDMOONCOMPONENT_GETSUNPOSITION_OFFSET UNITYSDK_OFFSET(0xA2A8BF0)
#define MIHOYO_HYG_SUNANDMOONCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xA2A89E0)
#define MIHOYO_HYG_SUNANDMOONCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA2A9BB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SunAndMoonComponent_TypeDefinitionIndex = 24423;

	class SunAndMoonComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::EnvironmentBoolParameter* enableSunAndMoon; // 0x38
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* lightClampThreshold; // 0x40
		::miHoYo::HYG::EnvironmentBoolParameter* enableLensFlare; // 0x48
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* lensFlareIntensity; // 0x50
		::miHoYo::HYG::EnvironmentClampedFloatParameter* orbitHeightOffset; // 0x58
		::miHoYo::HYG::EnvironmentFloatParameter* skySize; // 0x60
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* sunDiskSize; // 0x68
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* sunDiskColor; // 0x70
		::miHoYo::HYG::EnvironmentClampedFloatParameter* sunOrbitOffset; // 0x78
		::miHoYo::HYG::EnvironmentClampedFloatParameter* sunOrbitYaw; // 0x80
		::miHoYo::HYG::EnvironmentClampedFloatParameter* sunOrbitRoll; // 0x88
		::miHoYo::HYG::EnvironmentBoolParameter* sunUseCustomOrbit; // 0x90
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* sunCustomOrbit; // 0x98
		::miHoYo::HYG::EnvironmentClampedFloatParameter* moonOrbitOffset; // 0xA0
		::miHoYo::HYG::EnvironmentClampedFloatParameter* moonOrbitYaw; // 0xA8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* moonOrbitRoll; // 0xB0
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* timeMappingCurve; // 0xB8
		::miHoYo::HYG::EnvironmentBoolParameter* moonUseCustomOrbit; // 0xC0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* moonCustomOrbit; // 0xC8
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* moonDiskSize; // 0xD0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* moonDiskColor; // 0xD8
		::miHoYo::HYG::EnvironmentBoolParameter* enableLightCookie; // 0xE0
		::miHoYo::HYG::EnvironmentTextureParameter* lightCookie; // 0xE8
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* lightCookieSize; // 0xF0
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* lightCookieSpeed; // 0xF8
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* lightCookieIntensity; // 0x100
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0x108

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}

		::System::Single GetSpeedTime(::System::Single ACBE98D9E08AD589)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONCOMPONENT_GETSPEEDTIME_OFFSET))(this, ACBE98D9E08AD589);
		}

		::UnityEngine::Vector3 GetMoonPosition(::System::Single EA13EF2DBD9BA022, ::System::Single EAE1E7FC9D494F09, ::System::Single F6CA4B08E4F39A00, ::System::Single A7E49953EC3EA2D4, ::System::Single E178A551D2834A2B)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONCOMPONENT_GETMOONPOSITION_OFFSET))(this, EA13EF2DBD9BA022, EAE1E7FC9D494F09, F6CA4B08E4F39A00, A7E49953EC3EA2D4, E178A551D2834A2B);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}

		::System::Void CalcSunAndMoonPosition(::System::Single F32B5A696E754341, ::UnityEngine::Vector3& FE9298E885D4DA39, ::UnityEngine::Vector4& AB8123DE2B714C97, ::UnityEngine::Vector3& BF8C47C8C1C44890, ::UnityEngine::Vector4& EC0B3CB96616A22D, ::System::Boolean& B2B274FFBD783780)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector4&, ::UnityEngine::Vector3&, ::UnityEngine::Vector4&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONCOMPONENT_CALCSUNANDMOONPOSITION_OFFSET))(this, F32B5A696E754341, FE9298E885D4DA39, AB8123DE2B714C97, BF8C47C8C1C44890, EC0B3CB96616A22D, B2B274FFBD783780);
		}

		::UnityEngine::Vector3 GetMoonPosition_1(::UnityEngine::Vector3 BF8C47C8C1C44890, ::System::Single E178A551D2834A2B)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONCOMPONENT_GETMOONPOSITION_1_OFFSET))(this, BF8C47C8C1C44890, E178A551D2834A2B);
		}

		static ::UnityEngine::Vector3 GetAtmosphereSphereSpacePosition(::UnityEngine::Vector3 AF78CCBDE604A425)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONCOMPONENT_GETATMOSPHERESPHERESPACEPOSITION_OFFSET))(AF78CCBDE604A425);
		}

		::UnityEngine::Vector3 GetSunPosition(::System::Single E593720934ACDA9A, ::System::Single F69CE295EFE9FEBA, ::System::Single BD4EE9595E782A54, ::System::Single EBAB0AB5B2C1479D, ::System::Single E178A551D2834A2B)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONCOMPONENT_GETSUNPOSITION_OFFSET))(this, E593720934ACDA9A, F69CE295EFE9FEBA, BD4EE9595E782A54, EBAB0AB5B2C1479D, E178A551D2834A2B);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetSunPosition_1(::UnityEngine::Vector3 FE9298E885D4DA39, ::System::Single E178A551D2834A2B)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONCOMPONENT_GETSUNPOSITION_1_OFFSET))(this, FE9298E885D4DA39, E178A551D2834A2B);
		}
	};
}
