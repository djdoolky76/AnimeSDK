#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SR_706E3C0343B8C6FA_FORMAT_1_OFFSET UNITYSDK_OFFSET(0x14855050)
#define SR_706E3C0343B8C6FA_FORMAT_OFFSET UNITYSDK_OFFSET(0x14855000)

inline static constexpr unsigned int SR_706E3C0343B8C6FA_TypeDefinitionIndex = 60826;

class SR_706E3C0343B8C6FA : public ::System::Object
{
public:
	static ::System::String* Format(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7, ::System::Object* E61E9154D7DC1815)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_706E3C0343B8C6FA_FORMAT_OFFSET))(EA4516630DF2A736, F21A17B177942AF7, E61E9154D7DC1815);
	}

	static ::System::String* Format_1(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_706E3C0343B8C6FA_FORMAT_1_OFFSET))(EA4516630DF2A736, F21A17B177942AF7);
	}
};
