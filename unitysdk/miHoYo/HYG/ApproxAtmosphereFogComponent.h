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
namespace miHoYo::HYG { class EnvironmentLwguiGradientParameter; }

#define MIHOYO_HYG_APPROXATMOSPHEREFOGCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xCD42010)
#define MIHOYO_HYG_APPROXATMOSPHEREFOGCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xCD42370)
#define MIHOYO_HYG_APPROXATMOSPHEREFOGCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xCD414A0)
#define MIHOYO_HYG_APPROXATMOSPHEREFOGCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xCD422D0)
#define MIHOYO_HYG_APPROXATMOSPHEREFOGCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xCD41400)
#define MIHOYO_HYG_APPROXATMOSPHEREFOGCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xCD415B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ApproxAtmosphereFogComponent_TypeDefinitionIndex = 16144;

	class ApproxAtmosphereFogComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::EnvironmentBoolParameter* enableAtmosphereFog; // 0x38
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* density; // 0x40
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* fogBaseHeight; // 0x48
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* fogHeight; // 0x50
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* litAnisoPhase; // 0x58
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* litColor; // 0x60
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* litStrength; // 0x68
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* forwardLighting; // 0x70
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* backLighting; // 0x78
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* balance; // 0x80
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* maskRadius; // 0x88
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* maskBlendDistance; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGCOMPONENT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}
	};
}
