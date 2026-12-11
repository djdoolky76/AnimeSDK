#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/TextUtils/Parsing/TagParserBase.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FEBUCCI_UI_CORE_PARSING_TMPTAGPARSER_TRYPROCESSINGTAG_OFFSET UNITYSDK_OFFSET(0xD99EE70)
#define FEBUCCI_UI_CORE_PARSING_TMPTAGPARSER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD99E010)
#define FEBUCCI_UI_CORE_PARSING_TMPTAGPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0xD99EE50)

namespace Febucci::UI::Core::Parsing
{
	inline static constexpr unsigned int TMPTagParser_TypeDefinitionIndex = 61593;

	class TMPTagParser : public ::Febucci::TextUtils::Parsing::TagParserBase
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_lookups()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TMPTagParser_TypeDefinitionIndex)->GetStaticField(0x218E0, 2);
		}
		::System::Boolean richTagsEnabled; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_TMPTAGPARSER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Boolean F6CAE302384812D8, ::System::Char FDA1F86547D12E27, ::System::Char EA7587797472E929, ::System::Char B36E366BC8FA1E70)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Char, ::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_TMPTAGPARSER__CTOR_OFFSET))(this, F6CAE302384812D8, FDA1F86547D12E27, EA7587797472E929, B36E366BC8FA1E70);
		}

		::System::Boolean TryProcessingTag(::System::String* F9FB85EFC1B2505A, ::System::Int32 A1D2CD52F3C6A62A, ::System::Int32& EA11A4861AF537F3, ::System::Text::StringBuilder* E936CD90C75F2B03, ::System::Int32 BD88BAA280B058B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32&, ::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_TMPTAGPARSER_TRYPROCESSINGTAG_OFFSET))(this, F9FB85EFC1B2505A, A1D2CD52F3C6A62A, EA11A4861AF537F3, E936CD90C75F2B03, BD88BAA280B058B0);
		}
	};
}
