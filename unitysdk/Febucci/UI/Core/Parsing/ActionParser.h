#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/TextUtils/Parsing/TagParserBase.h"

namespace Febucci::UI::Actions { class ActionDatabase; }
namespace Febucci::UI::Core::Parsing { class ActionMarker; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FEBUCCI_UI_CORE_PARSING_ACTIONPARSER_GET_RESULTS_OFFSET UNITYSDK_OFFSET(0xD998330)
#define FEBUCCI_UI_CORE_PARSING_ACTIONPARSER_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xD9986E0)
#define FEBUCCI_UI_CORE_PARSING_ACTIONPARSER_TRYPROCESSINGTAG_OFFSET UNITYSDK_OFFSET(0xD998340)
#define FEBUCCI_UI_CORE_PARSING_ACTIONPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0xD998310)

namespace Febucci::UI::Core::Parsing
{
	inline static constexpr unsigned int ActionParser_TypeDefinitionIndex = 60153;

	class ActionParser : public ::Febucci::TextUtils::Parsing::TagParserBase
	{
	public:
		::Il2CppArray<::Febucci::UI::Core::Parsing::ActionMarker*>* _results; // 0x18
		::Febucci::UI::Actions::ActionDatabase* database; // 0x20

		::System::Void _ctor(::System::Char B5BD23DC71F5B2E8, ::System::Char F26340E49E982B91, ::System::Char A6691303F7642B18, ::Febucci::UI::Actions::ActionDatabase* F59A3F9FC31A8FED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::Char, ::System::Char, ::Febucci::UI::Actions::ActionDatabase*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_ACTIONPARSER__CTOR_OFFSET))(this, B5BD23DC71F5B2E8, F26340E49E982B91, A6691303F7642B18, F59A3F9FC31A8FED);
		}

		::Il2CppArray<::Febucci::UI::Core::Parsing::ActionMarker*>* get_results()
		{
			return ((::Il2CppArray<::Febucci::UI::Core::Parsing::ActionMarker*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_ACTIONPARSER_GET_RESULTS_OFFSET))(this);
		}

		::System::Boolean TryProcessingTag(::System::String* F9FB85EFC1B2505A, ::System::Int32 A1D2CD52F3C6A62A, ::System::Int32& EA11A4861AF537F3, ::System::Text::StringBuilder* E936CD90C75F2B03, ::System::Int32 BD88BAA280B058B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32&, ::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_ACTIONPARSER_TRYPROCESSINGTAG_OFFSET))(this, F9FB85EFC1B2505A, A1D2CD52F3C6A62A, EA11A4861AF537F3, E936CD90C75F2B03, BD88BAA280B058B0);
		}

		::System::Void OnInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_ACTIONPARSER_ONINITIALIZE_OFFSET))(this);
		}
	};
}
