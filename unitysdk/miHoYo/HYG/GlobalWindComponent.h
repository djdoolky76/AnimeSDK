#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

class B863B02AA4A9BB97;
class E5037F488A0E4C2D;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class ESClampedFloatParameter; }
namespace miHoYo::HYG { class EnvironmentBoolParameter; }
namespace miHoYo::HYG { class EnvironmentVector4Parameter; }

#define MIHOYO_HYG_GLOBALWINDCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xA887540)
#define MIHOYO_HYG_GLOBALWINDCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xA8873F0)
#define MIHOYO_HYG_GLOBALWINDCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xA8871A0)
#define MIHOYO_HYG_GLOBALWINDCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xA887350)
#define MIHOYO_HYG_GLOBALWINDCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xA8872B0)
#define MIHOYO_HYG_GLOBALWINDCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA887830)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalWindComponent_TypeDefinitionIndex = 3355;

	class GlobalWindComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::EnvironmentBoolParameter* enableGlobalWind; // 0x38
		::miHoYo::HYG::EnvironmentVector4Parameter* windDirection; // 0x40
		::miHoYo::HYG::ESClampedFloatParameter* noiseWindStrength; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDCOMPONENT__CTOR_OFFSET))(this);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}
	};
}
