#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/TextUtils/Parsing/TagParserBase.h"

namespace Febucci::UI::Core::Parsing { class EventMarker; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FEBUCCI_UI_CORE_PARSING_EVENTPARSER_GET_RESULTS_OFFSET UNITYSDK_OFFSET(0xD9949D0)
#define FEBUCCI_UI_CORE_PARSING_EVENTPARSER_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xD9949F0)
#define FEBUCCI_UI_CORE_PARSING_EVENTPARSER_TRYPROCESSINGTAG_OFFSET UNITYSDK_OFFSET(0xD994730)
#define FEBUCCI_UI_CORE_PARSING_EVENTPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0xD9949E0)

namespace Febucci::UI::Core::Parsing
{
	inline static constexpr unsigned int EventParser_TypeDefinitionIndex = 60120;

	class EventParser : public ::Febucci::TextUtils::Parsing::TagParserBase
	{
	public:
		// static const ::System::Char eventSymbol = 0x3F; // 0x0
		::Il2CppArray<::Febucci::UI::Core::Parsing::EventMarker*>* _results; // 0x18

		::System::Void _ctor(::System::Char FDA1F86547D12E27, ::System::Char EA7587797472E929, ::System::Char B36E366BC8FA1E70)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_EVENTPARSER__CTOR_OFFSET))(this, FDA1F86547D12E27, EA7587797472E929, B36E366BC8FA1E70);
		}

		::System::Boolean TryProcessingTag(::System::String* F9FB85EFC1B2505A, ::System::Int32 A1D2CD52F3C6A62A, ::System::Int32& EA11A4861AF537F3, ::System::Text::StringBuilder* E936CD90C75F2B03, ::System::Int32 BD88BAA280B058B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32&, ::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_EVENTPARSER_TRYPROCESSINGTAG_OFFSET))(this, F9FB85EFC1B2505A, A1D2CD52F3C6A62A, EA11A4861AF537F3, E936CD90C75F2B03, BD88BAA280B058B0);
		}

		::Il2CppArray<::Febucci::UI::Core::Parsing::EventMarker*>* get_results()
		{
			return ((::Il2CppArray<::Febucci::UI::Core::Parsing::EventMarker*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_EVENTPARSER_GET_RESULTS_OFFSET))(this);
		}

		::System::Void OnInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_EVENTPARSER_ONINITIALIZE_OFFSET))(this);
		}
	};
}
