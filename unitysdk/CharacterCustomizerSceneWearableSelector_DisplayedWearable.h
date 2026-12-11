#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_DISPLAYEDWEARABLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9D418D0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_DISPLAYEDWEARABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D3FDC0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_DISPLAYEDWEARABLE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9D441E0)

inline static constexpr unsigned int CharacterCustomizerSceneWearableSelector_DisplayedWearable_TypeDefinitionIndex = 22868;

struct alignas(8) CharacterCustomizerSceneWearableSelector_DisplayedWearable
{
	::System::String* text; // 0x10
	::System::UInt32 id; // 0x18

	::System::Void _ctor(::System::String* A2844BA7B3ADC246, ::System::UInt32 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_DISPLAYEDWEARABLE__CTOR_OFFSET))(this, A2844BA7B3ADC246, F91819856C862CCF);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_DISPLAYEDWEARABLE_TOSTRING_OFFSET))(this);
	}

	::System::String* __iFixBaseProxy_ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_DISPLAYEDWEARABLE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
	}
};
