#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FEBUCCI_UI_CORE_PARSING_TMPTAGPARSER_TMPTAGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD99EE40)

namespace Febucci::UI::Core::Parsing
{
	inline static constexpr unsigned int TMPTagParser_TMPTagInfo_TypeDefinitionIndex = 61592;

	struct alignas(8) TMPTagParser_TMPTagInfo
	{
		::System::String* tagOpening; // 0x10
		::System::Boolean increasesTextLength; // 0x18

		::System::Void _ctor(::System::String* F912687C1B47A9F4, ::System::Boolean FB1066EFC57C7ECF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_TMPTAGPARSER_TMPTAGINFO__CTOR_OFFSET))(this, F912687C1B47A9F4, FB1066EFC57C7ECF);
		}
	};
}
