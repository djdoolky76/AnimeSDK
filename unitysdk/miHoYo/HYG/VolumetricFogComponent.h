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

#define MIHOYO_HYG_VOLUMETRICFOGCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xD260F20)
#define MIHOYO_HYG_VOLUMETRICFOGCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xD260BB0)
#define MIHOYO_HYG_VOLUMETRICFOGCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xD260AA0)
#define MIHOYO_HYG_VOLUMETRICFOGCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xD261650)
#define MIHOYO_HYG_VOLUMETRICFOGCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD2625E0)
#define MIHOYO_HYG_VOLUMETRICFOGCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD2616F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VolumetricFogComponent_TypeDefinitionIndex = 17756;

	class VolumetricFogComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::EnvironmentBoolParameter* enableVolumeFog; // 0x38
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* density; // 0x40
		::miHoYo::HYG::EnvironmentFloatParameter* densityModifMult; // 0x48
		::miHoYo::HYG::EnvironmentFloatParameter* densityModifPow; // 0x50
		::miHoYo::HYG::EnvironmentFloatParameter* densityModifDistance; // 0x58
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* fogBaseHeight; // 0x60
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* fogHeight; // 0x68
		::miHoYo::HYG::EnvironmentBoolParameter* sampleShadowmap; // 0x70
		::miHoYo::HYG::EnvironmentClampedFloatParameter* colorInfluence; // 0x78
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* litColor; // 0x80
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* shadowColor; // 0x88
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* forwardLighting; // 0x90
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* backLighting; // 0x98
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* balance; // 0xA0
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* noiseRemappingLow; // 0xA8
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* noiseRemappingHigh; // 0xB0
		::miHoYo::HYG::EnvironmentFloatParameter* startDistance; // 0xB8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* sampleCount; // 0xC0
		::miHoYo::HYG::EnvironmentBoolParameter* useCameraDensityMask; // 0xC8
		::miHoYo::HYG::EnvironmentFloatParameter* radius; // 0xD0
		::miHoYo::HYG::EnvironmentFloatParameter* blendDistance; // 0xD8
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* maskRadius; // 0xE0
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* maskBlendDistance; // 0xE8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* densityMultiplier; // 0xF0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGCOMPONENT__CTOR_OFFSET))(this);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}
	};
}
