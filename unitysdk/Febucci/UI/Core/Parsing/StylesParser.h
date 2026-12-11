#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/TextUtils/Parsing/TagParserBase.h"

namespace Febucci::UI::Styles { class StyleSheetScriptable; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }

#define FEBUCCI_UI_CORE_PARSING_STYLESPARSER_TRYPROCESSINGTAG_OFFSET UNITYSDK_OFFSET(0xD98CE20)
#define FEBUCCI_UI_CORE_PARSING_STYLESPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0xD98CD60)

namespace Febucci::UI::Core::Parsing
{
	inline static constexpr unsigned int StylesParser_TypeDefinitionIndex = 60077;

	class StylesParser : public ::Febucci::TextUtils::Parsing::TagParserBase
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* openedTags; // 0x18
		::Febucci::UI::Styles::StyleSheetScriptable* sheet; // 0x20

		::System::Void _ctor(::System::Char B5BD23DC71F5B2E8, ::System::Char F26340E49E982B91, ::System::Char A6691303F7642B18, ::Febucci::UI::Styles::StyleSheetScriptable* EFA655FDF0100BA6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::Char, ::System::Char, ::Febucci::UI::Styles::StyleSheetScriptable*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_STYLESPARSER__CTOR_OFFSET))(this, B5BD23DC71F5B2E8, F26340E49E982B91, A6691303F7642B18, EFA655FDF0100BA6);
		}

		::System::Boolean TryProcessingTag(::System::String* F9FB85EFC1B2505A, ::System::Int32 A1D2CD52F3C6A62A, ::System::Int32& EA11A4861AF537F3, ::System::Text::StringBuilder* E936CD90C75F2B03, ::System::Int32 BD88BAA280B058B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32&, ::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_STYLESPARSER_TRYPROCESSINGTAG_OFFSET))(this, F9FB85EFC1B2505A, A1D2CD52F3C6A62A, EA11A4861AF537F3, E936CD90C75F2B03, BD88BAA280B058B0);
		}
	};
}
