#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CHATDATA_LITETRANSLATIONITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA1862E0)
#define CHATDATA_LITETRANSLATIONITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xA186920)

inline static constexpr unsigned int ChatData_LiteTranslationItem_TypeDefinitionIndex = 23991;

class ChatData_LiteTranslationItem : public ::System::Object
{
public:
	::System::String* Id; // 0x10
	::System::String* Text; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_LITETRANSLATIONITEM__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* A2844BA7B3ADC246, ::System::String* F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_LITETRANSLATIONITEM__CTOR_1_OFFSET))(this, A2844BA7B3ADC246, F91819856C862CCF);
	}
};
