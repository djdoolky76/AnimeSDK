#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/EnvironmentLwguiGradientParameter.h"

class FF37C97EBF199631;
namespace LWGUI::Runtime::LwguiGradient { class LwguiGradient; }
namespace System { class String; }

#define MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER_APPLYSHADERPROPERTY_OFFSET UNITYSDK_OFFSET(0x88538E0)
#define MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER_EVALUATE_OFFSET UNITYSDK_OFFSET(0x8853700)
#define MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER_GETSHADERPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x8853A50)
#define MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER_GET_EVALUATEVALUE_OFFSET UNITYSDK_OFFSET(0x8853A40)
#define MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER_INITSHADERPROPERTYID_OFFSET UNITYSDK_OFFSET(0x8853810)
#define MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER_SET_EVALUATEVALUE_OFFSET UNITYSDK_OFFSET(0x88539B0)
#define MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x88539C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ESLwguiGradientParameter_TypeDefinitionIndex = 19397;

	class ESLwguiGradientParameter : public ::miHoYo::HYG::EnvironmentLwguiGradientParameter
	{
	public:
		::FF37C97EBF199631* esHelper; // 0x38
		::UnityEngine::Color _evaluateValue_k__BackingField; // 0x40

		::System::Void _ctor(::LWGUI::Runtime::LwguiGradient::LwguiGradient* E195662459BB85EA, ::System::Boolean AEDD2690D5955A1C, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::LWGUI::Runtime::LwguiGradient::LwguiGradient*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, AEDD2690D5955A1C, FA00159DAE8D5B90);
		}

		::System::Void Evaluate(::System::Single F32B5A696E754341)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER_EVALUATE_OFFSET))(this, F32B5A696E754341);
		}

		::System::Void InitShaderPropertyID(::System::String* B2CD6F0768FA5797, ::System::String* B135F15DFC1CF1BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER_INITSHADERPROPERTYID_OFFSET))(this, B2CD6F0768FA5797, B135F15DFC1CF1BE);
		}

		::System::Void ApplyShaderProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER_APPLYSHADERPROPERTY_OFFSET))(this);
		}

		::System::Void set_evaluateValue(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER_SET_EVALUATEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_evaluateValue()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER_GET_EVALUATEVALUE_OFFSET))(this);
		}

		::System::String* GetShaderPropertyName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESLWGUIGRADIENTPARAMETER_GETSHADERPROPERTYNAME_OFFSET))(this);
		}
	};
}
