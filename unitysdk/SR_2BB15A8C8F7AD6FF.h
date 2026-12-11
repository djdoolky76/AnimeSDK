#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SR_2BB15A8C8F7AD6FF_FORMAT_1_OFFSET UNITYSDK_OFFSET(0x147B7740)
#define SR_2BB15A8C8F7AD6FF_FORMAT_OFFSET UNITYSDK_OFFSET(0x147B7630)

inline static constexpr unsigned int SR_2BB15A8C8F7AD6FF_TypeDefinitionIndex = 61684;

class SR_2BB15A8C8F7AD6FF : public ::System::Object
{
public:
	static ::System::String* Format(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7, ::System::Object* E61E9154D7DC1815, ::System::Object* F0E177F4603B454D)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_2BB15A8C8F7AD6FF_FORMAT_OFFSET))(EA4516630DF2A736, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D);
	}

	static ::System::String* Format_1(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_2BB15A8C8F7AD6FF_FORMAT_1_OFFSET))(EA4516630DF2A736, F21A17B177942AF7);
	}
};
