#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/Numbers/Vector2Int.h"
#include "unitysdk/Febucci/TextUtils/Parsing/TagParserBase.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FEBUCCI_TEXTUTILS_PARSING_PLAINTAGPARSER_TRYPROCESSINGTAG_OFFSET UNITYSDK_OFFSET(0xD998C60)
#define FEBUCCI_TEXTUTILS_PARSING_PLAINTAGPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0xD998F00)

namespace Febucci::TextUtils::Parsing
{
	inline static constexpr unsigned int PlainTagParser_TypeDefinitionIndex = 60158;

	class PlainTagParser : public ::Febucci::TextUtils::Parsing::TagParserBase
	{
	public:
		::System::String* tag; // 0x18
		::Il2CppArray<::Febucci::Numbers::Vector2Int>* results; // 0x20
		::System::Boolean hasOpened; // 0x28

		::System::Void _ctor(::System::String* AF861BD530DB4C30, ::System::Char B5BD23DC71F5B2E8, ::System::Char F26340E49E982B91, ::System::Char A6691303F7642B18)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Char, ::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + FEBUCCI_TEXTUTILS_PARSING_PLAINTAGPARSER__CTOR_OFFSET))(this, AF861BD530DB4C30, B5BD23DC71F5B2E8, F26340E49E982B91, A6691303F7642B18);
		}

		::System::Boolean TryProcessingTag(::System::String* F9FB85EFC1B2505A, ::System::Int32 A1D2CD52F3C6A62A, ::System::Int32& EA11A4861AF537F3, ::System::Text::StringBuilder* E936CD90C75F2B03, ::System::Int32 BD88BAA280B058B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32&, ::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_TEXTUTILS_PARSING_PLAINTAGPARSER_TRYPROCESSINGTAG_OFFSET))(this, F9FB85EFC1B2505A, A1D2CD52F3C6A62A, EA11A4861AF537F3, E936CD90C75F2B03, BD88BAA280B058B0);
		}
	};
}
