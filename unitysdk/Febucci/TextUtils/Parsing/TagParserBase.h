#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FEBUCCI_TEXTUTILS_PARSING_TAGPARSERBASE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD98F0F0)
#define FEBUCCI_TEXTUTILS_PARSING_TAGPARSERBASE_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xD991AD0)
#define FEBUCCI_TEXTUTILS_PARSING_TAGPARSERBASE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD991AE0)
#define FEBUCCI_TEXTUTILS_PARSING_TAGPARSERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98CE10)

namespace Febucci::TextUtils::Parsing
{
	inline static constexpr unsigned int TagParserBase_TypeDefinitionIndex = 60107;

	class TagParserBase : public ::System::Object
	{
	public:
		::System::Char startSymbol; // 0x10
		::System::Char closingSymbol; // 0x12
		::System::Char endSymbol; // 0x14

		::System::Void _ctor(::System::Char B5BD23DC71F5B2E8, ::System::Char F26340E49E982B91, ::System::Char A6691303F7642B18)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + FEBUCCI_TEXTUTILS_PARSING_TAGPARSERBASE__CTOR_OFFSET))(this, B5BD23DC71F5B2E8, F26340E49E982B91, A6691303F7642B18);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_TEXTUTILS_PARSING_TAGPARSERBASE__CTOR_1_OFFSET))(this);
		}

		::System::Void OnInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_TEXTUTILS_PARSING_TAGPARSERBASE_ONINITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_TEXTUTILS_PARSING_TAGPARSERBASE_INITIALIZE_OFFSET))(this);
		}
	};
}
