#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EnvironmentAnimationCurveParameter.h"

class FF37C97EBF199631;
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_ESANIMATIONCURVEPARAMETER_APPLYSHADERPROPERTY_OFFSET UNITYSDK_OFFSET(0xD2609D0)
#define MIHOYO_HYG_ESANIMATIONCURVEPARAMETER_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD260800)
#define MIHOYO_HYG_ESANIMATIONCURVEPARAMETER_GETSHADERPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0xD260750)
#define MIHOYO_HYG_ESANIMATIONCURVEPARAMETER_GET_EVALUATEVALUE_OFFSET UNITYSDK_OFFSET(0xD2606E0)
#define MIHOYO_HYG_ESANIMATIONCURVEPARAMETER_INITSHADERPROPERTYID_OFFSET UNITYSDK_OFFSET(0xD2608F0)
#define MIHOYO_HYG_ESANIMATIONCURVEPARAMETER_SET_EVALUATEVALUE_OFFSET UNITYSDK_OFFSET(0xD2609C0)
#define MIHOYO_HYG_ESANIMATIONCURVEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xD2606F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ESAnimationCurveParameter_TypeDefinitionIndex = 17755;

	class ESAnimationCurveParameter : public ::miHoYo::HYG::EnvironmentAnimationCurveParameter
	{
	public:
		::FF37C97EBF199631* esHelper; // 0x28
		::System::Single _evaluateValue_k__BackingField; // 0x30

		::System::Void _ctor(::UnityEngine::AnimationCurve* E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESANIMATIONCURVEPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Single get_evaluateValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESANIMATIONCURVEPARAMETER_GET_EVALUATEVALUE_OFFSET))(this);
		}

		::System::String* GetShaderPropertyName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESANIMATIONCURVEPARAMETER_GETSHADERPROPERTYNAME_OFFSET))(this);
		}

		::System::Void Evaluate(::System::Single F32B5A696E754341)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESANIMATIONCURVEPARAMETER_EVALUATE_OFFSET))(this, F32B5A696E754341);
		}

		::System::Void InitShaderPropertyID(::System::String* B2CD6F0768FA5797, ::System::String* B135F15DFC1CF1BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESANIMATIONCURVEPARAMETER_INITSHADERPROPERTYID_OFFSET))(this, B2CD6F0768FA5797, B135F15DFC1CF1BE);
		}

		::System::Void set_evaluateValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESANIMATIONCURVEPARAMETER_SET_EVALUATEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyShaderProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESANIMATIONCURVEPARAMETER_APPLYSHADERPROPERTY_OFFSET))(this);
		}
	};
}
