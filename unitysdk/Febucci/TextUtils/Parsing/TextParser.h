#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Febucci/TextUtils/Parsing/TextParser___c__DisplayClass0_0.h"
#include "unitysdk/Febucci/TextUtils/Parsing/TextParser___c__DisplayClass0_1.h"
#include "unitysdk/Febucci/TextUtils/Parsing/TextParser___c__DisplayClass0_2.h"

namespace Febucci::TextUtils::Parsing { class TagParserBase; }
namespace System { class String; }

#define FEBUCCI_TEXTUTILS_PARSING_TEXTPARSER_PARSETEXT_OFFSET UNITYSDK_OFFSET(0xD98EAE0)
#define FEBUCCI_TEXTUTILS_PARSING_TEXTPARSER__PARSETEXT_G__PASTETAGTOTEXT_0_0_OFFSET UNITYSDK_OFFSET(0xD98F110)

namespace Febucci::TextUtils::Parsing
{
	inline static constexpr unsigned int TextParser_TypeDefinitionIndex = 60093;

	class TextParser : public ::System::Object
	{
	public:
		static ::System::String* ParseText(::System::String* A2844BA7B3ADC246, ::Il2CppArray<::Febucci::TextUtils::Parsing::TagParserBase*>* A14E71C173BD3834)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::Febucci::TextUtils::Parsing::TagParserBase*>*))((::PBYTE)hIl2Cpp + FEBUCCI_TEXTUTILS_PARSING_TEXTPARSER_PARSETEXT_OFFSET))(A2844BA7B3ADC246, A14E71C173BD3834);
		}

		static ::System::Void _ParseText_g__PasteTagToText_0_0(::Febucci::TextUtils::Parsing::TextParser___c__DisplayClass0_0& param_0, ::Febucci::TextUtils::Parsing::TextParser___c__DisplayClass0_1& param_1, ::Febucci::TextUtils::Parsing::TextParser___c__DisplayClass0_2& param_2)
		{
			return ((::System::Void(*)(::Febucci::TextUtils::Parsing::TextParser___c__DisplayClass0_0&, ::Febucci::TextUtils::Parsing::TextParser___c__DisplayClass0_1&, ::Febucci::TextUtils::Parsing::TextParser___c__DisplayClass0_2&))((::PBYTE)hIl2Cpp + FEBUCCI_TEXTUTILS_PARSING_TEXTPARSER__PARSETEXT_G__PASTETAGTOTEXT_0_0_OFFSET))(param_0, param_1, param_2);
		}
	};
}
