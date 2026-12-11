#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_PASTEARGUMENTS_APPENDARGUMENT_OFFSET UNITYSDK_OFFSET(0x14A15800)
#define SYSTEM_PASTEARGUMENTS_CONTAINSNOWHITESPACEORQUOTES_OFFSET UNITYSDK_OFFSET(0x14A159C0)

namespace System
{
	inline static constexpr unsigned int PasteArguments_TypeDefinitionIndex = 49912;

	class PasteArguments : public ::System::Object
	{
	public:
		static ::System::Void AppendArgument(::System::Text::StringBuilder* A0D041A71CCFCBC8, ::System::String* E046539631C5549F)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_PASTEARGUMENTS_APPENDARGUMENT_OFFSET))(A0D041A71CCFCBC8, E046539631C5549F);
		}

		static ::System::Boolean ContainsNoWhitespaceOrQuotes(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_PASTEARGUMENTS_CONTAINSNOWHITESPACEORQUOTES_OFFSET))(F26414C46C419C55);
		}
	};
}
