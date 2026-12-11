#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EnvironmentClampedFloatParameter.h"

class FF37C97EBF199631;
namespace System { class String; }

#define MIHOYO_HYG_ESCLAMPEDFLOATPARAMETER_APPLYSHADERPROPERTY_OFFSET UNITYSDK_OFFSET(0x8979C80)
#define MIHOYO_HYG_ESCLAMPEDFLOATPARAMETER_EVALUATE_OFFSET UNITYSDK_OFFSET(0x8979D70)
#define MIHOYO_HYG_ESCLAMPEDFLOATPARAMETER_GETSHADERPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x8979BD0)
#define MIHOYO_HYG_ESCLAMPEDFLOATPARAMETER_INITSHADERPROPERTYID_OFFSET UNITYSDK_OFFSET(0x8979E20)
#define MIHOYO_HYG_ESCLAMPEDFLOATPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x8979B20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ESClampedFloatParameter_TypeDefinitionIndex = 19932;

	class ESClampedFloatParameter : public ::miHoYo::HYG::EnvironmentClampedFloatParameter
	{
	public:
		::FF37C97EBF199631* esHelper; // 0x30

		::System::Void _ctor(::System::Single E195662459BB85EA, ::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESCLAMPEDFLOATPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, B04B9FAB8C0083C9, BE5CF0C79E86B7E6, FA00159DAE8D5B90);
		}

		::System::String* GetShaderPropertyName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESCLAMPEDFLOATPARAMETER_GETSHADERPROPERTYNAME_OFFSET))(this);
		}

		::System::Void ApplyShaderProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESCLAMPEDFLOATPARAMETER_APPLYSHADERPROPERTY_OFFSET))(this);
		}

		::System::Void Evaluate(::System::Single F32B5A696E754341)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESCLAMPEDFLOATPARAMETER_EVALUATE_OFFSET))(this, F32B5A696E754341);
		}

		::System::Void InitShaderPropertyID(::System::String* B2CD6F0768FA5797, ::System::String* B135F15DFC1CF1BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESCLAMPEDFLOATPARAMETER_INITSHADERPROPERTYID_OFFSET))(this, B2CD6F0768FA5797, B135F15DFC1CF1BE);
		}
	};
}
