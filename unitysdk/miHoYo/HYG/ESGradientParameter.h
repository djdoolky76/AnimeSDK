#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/EnvironmentGradientParameter.h"

class FF37C97EBF199631;
namespace System { class String; }
namespace UnityEngine { class Gradient; }

#define MIHOYO_HYG_ESGRADIENTPARAMETER_APPLYSHADERPROPERTY_OFFSET UNITYSDK_OFFSET(0xC3A5610)
#define MIHOYO_HYG_ESGRADIENTPARAMETER_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC3A56E0)
#define MIHOYO_HYG_ESGRADIENTPARAMETER_GETSHADERPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0xC3A57F0)
#define MIHOYO_HYG_ESGRADIENTPARAMETER_GET_EVALUATEVALUE_OFFSET UNITYSDK_OFFSET(0xC3A5600)
#define MIHOYO_HYG_ESGRADIENTPARAMETER_INITSHADERPROPERTYID_OFFSET UNITYSDK_OFFSET(0xC3A5530)
#define MIHOYO_HYG_ESGRADIENTPARAMETER_SET_EVALUATEVALUE_OFFSET UNITYSDK_OFFSET(0xC3A58A0)
#define MIHOYO_HYG_ESGRADIENTPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A5490)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ESGradientParameter_TypeDefinitionIndex = 12599;

	class ESGradientParameter : public ::miHoYo::HYG::EnvironmentGradientParameter
	{
	public:
		::FF37C97EBF199631* esHelper; // 0x30
		::UnityEngine::Color _evaluateValue_k__BackingField; // 0x38

		::System::Void _ctor(::UnityEngine::Gradient* E195662459BB85EA, ::System::Boolean AEDD2690D5955A1C, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESGRADIENTPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, AEDD2690D5955A1C, FA00159DAE8D5B90);
		}

		::System::Void InitShaderPropertyID(::System::String* B2CD6F0768FA5797, ::System::String* B135F15DFC1CF1BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESGRADIENTPARAMETER_INITSHADERPROPERTYID_OFFSET))(this, B2CD6F0768FA5797, B135F15DFC1CF1BE);
		}

		::UnityEngine::Color get_evaluateValue()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESGRADIENTPARAMETER_GET_EVALUATEVALUE_OFFSET))(this);
		}

		::System::Void ApplyShaderProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESGRADIENTPARAMETER_APPLYSHADERPROPERTY_OFFSET))(this);
		}

		::System::Void Evaluate(::System::Single F32B5A696E754341)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESGRADIENTPARAMETER_EVALUATE_OFFSET))(this, F32B5A696E754341);
		}

		::System::String* GetShaderPropertyName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESGRADIENTPARAMETER_GETSHADERPROPERTYNAME_OFFSET))(this);
		}

		::System::Void set_evaluateValue(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESGRADIENTPARAMETER_SET_EVALUATEVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
