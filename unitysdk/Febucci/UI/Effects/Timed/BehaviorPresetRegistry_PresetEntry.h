#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Febucci::UI::Effects { class BehaviorScriptableBase; }
namespace System { class String; }

#define FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_PRESETENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD2CDA90)

namespace Febucci::UI::Effects::Timed
{
	inline static constexpr unsigned int BehaviorPresetRegistry_PresetEntry_TypeDefinitionIndex = 17932;

	class BehaviorPresetRegistry_PresetEntry : public ::System::Object
	{
	public:
		::System::String* presetName; // 0x10
		::System::String* effectType; // 0x18
		::Febucci::UI::Effects::BehaviorScriptableBase* behavior; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_PRESETENTRY__CTOR_OFFSET))(this);
		}
	};
}
