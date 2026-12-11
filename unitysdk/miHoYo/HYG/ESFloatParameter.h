#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EnvironmentFloatParameter.h"

class FF37C97EBF199631;
namespace System { class String; }

#define MIHOYO_HYG_ESFLOATPARAMETER_APPLYSHADERPROPERTY_OFFSET UNITYSDK_OFFSET(0xD4F1F10)
#define MIHOYO_HYG_ESFLOATPARAMETER_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD4F1E60)
#define MIHOYO_HYG_ESFLOATPARAMETER_GETSHADERPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0xD4F20D0)
#define MIHOYO_HYG_ESFLOATPARAMETER_INITSHADERPROPERTYID_OFFSET UNITYSDK_OFFSET(0xD4F2000)
#define MIHOYO_HYG_ESFLOATPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F2180)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ESFloatParameter_TypeDefinitionIndex = 18879;

	class ESFloatParameter : public ::miHoYo::HYG::EnvironmentFloatParameter
	{
	public:
		::FF37C97EBF199631* esHelper; // 0x28

		::System::Void _ctor(::System::Single E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESFLOATPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Void Evaluate(::System::Single F32B5A696E754341)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESFLOATPARAMETER_EVALUATE_OFFSET))(this, F32B5A696E754341);
		}

		::System::Void ApplyShaderProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESFLOATPARAMETER_APPLYSHADERPROPERTY_OFFSET))(this);
		}

		::System::Void InitShaderPropertyID(::System::String* B2CD6F0768FA5797, ::System::String* B135F15DFC1CF1BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESFLOATPARAMETER_INITSHADERPROPERTYID_OFFSET))(this, B2CD6F0768FA5797, B135F15DFC1CF1BE);
		}

		::System::String* GetShaderPropertyName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESFLOATPARAMETER_GETSHADERPROPERTYNAME_OFFSET))(this);
		}
	};
}
