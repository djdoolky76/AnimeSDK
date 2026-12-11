#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

namespace System { class String; }

#define FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETATTRIBUTE_GET_EFFECTTYPEFILTER_OFFSET UNITYSDK_OFFSET(0x9841B20)
#define FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETATTRIBUTE_SET_EFFECTTYPEFILTER_OFFSET UNITYSDK_OFFSET(0x9841B40)
#define FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9841B50)
#define FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x9841B30)

namespace Febucci::UI::Effects::Timed
{
	inline static constexpr unsigned int BehaviorPresetAttribute_TypeDefinitionIndex = 21805;

	class BehaviorPresetAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::String* _EffectTypeFilter_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* B776155E7EE2E42A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETATTRIBUTE__CTOR_1_OFFSET))(this, B776155E7EE2E42A);
		}

		::System::String* get_EffectTypeFilter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETATTRIBUTE_GET_EFFECTTYPEFILTER_OFFSET))(this);
		}

		::System::Void set_EffectTypeFilter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETATTRIBUTE_SET_EFFECTTYPEFILTER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
