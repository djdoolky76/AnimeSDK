#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define STRINGEXTENSION_REPLACEFIRST_OFFSET UNITYSDK_OFFSET(0x6E185D0)
#define STRINGEXTENSION_REPLACELAST_OFFSET UNITYSDK_OFFSET(0x6E18700)
#define STRINGEXTENSION_REPLACESTART_OFFSET UNITYSDK_OFFSET(0x6E18840)
#define STRINGEXTENSION_SAFEBRACKET_OFFSET UNITYSDK_OFFSET(0x6E18A60)
#define STRINGEXTENSION_SAFEMIDBRACKET_OFFSET UNITYSDK_OFFSET(0x6E18500)
#define STRINGEXTENSION_SAFESLASHEND_OFFSET UNITYSDK_OFFSET(0x6E189A0)

inline static constexpr unsigned int StringExtension_TypeDefinitionIndex = 34699;

class StringExtension : public ::System::Object
{
public:
	static ::System::String* SafeMidBracket(::System::String* A2844BA7B3ADC246)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + STRINGEXTENSION_SAFEMIDBRACKET_OFFSET))(A2844BA7B3ADC246);
	}

	static ::System::String* ReplaceFirst(::System::String* A2844BA7B3ADC246, ::System::String* B680D351BEC0B893, ::System::String* BCC2FEFC61FC98BB)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + STRINGEXTENSION_REPLACEFIRST_OFFSET))(A2844BA7B3ADC246, B680D351BEC0B893, BCC2FEFC61FC98BB);
	}

	static ::System::String* ReplaceLast(::System::String* A2844BA7B3ADC246, ::System::String* B680D351BEC0B893, ::System::String* BCC2FEFC61FC98BB)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + STRINGEXTENSION_REPLACELAST_OFFSET))(A2844BA7B3ADC246, B680D351BEC0B893, BCC2FEFC61FC98BB);
	}

	static ::System::String* ReplaceStart(::System::String* A2844BA7B3ADC246, ::System::String* B680D351BEC0B893, ::System::String* BCC2FEFC61FC98BB)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + STRINGEXTENSION_REPLACESTART_OFFSET))(A2844BA7B3ADC246, B680D351BEC0B893, BCC2FEFC61FC98BB);
	}

	static ::System::String* SafeSlashEnd(::System::String* A2844BA7B3ADC246)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + STRINGEXTENSION_SAFESLASHEND_OFFSET))(A2844BA7B3ADC246);
	}

	static ::System::String* SafeBracket(::System::String* A2844BA7B3ADC246)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + STRINGEXTENSION_SAFEBRACKET_OFFSET))(A2844BA7B3ADC246);
	}
};
