#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TokenType.h"

namespace System { class String; }

#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_TOKENHASHVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x1414F430)

namespace System::Globalization
{
	inline static constexpr unsigned int DateTimeFormatInfo_TokenHashValue_TypeDefinitionIndex = 41736;

	class DateTimeFormatInfo_TokenHashValue : public ::System::Object
	{
	public:
		::System::String* tokenString; // 0x10
		::System::Int32 tokenValue; // 0x18
		::System::TokenType tokenType; // 0x1C

		::System::Void _ctor(::System::String* E683687C57C02F1E, ::System::TokenType F64A39F66BAC457F, ::System::Int32 FF63A5E918F42A2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::TokenType, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_TOKENHASHVALUE__CTOR_OFFSET))(this, E683687C57C02F1E, F64A39F66BAC457F, FF63A5E918F42A2E);
		}
	};
}
