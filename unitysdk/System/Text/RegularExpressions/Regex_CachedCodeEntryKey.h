#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/RegularExpressions/RegexOptions.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_CACHEDCODEENTRYKEY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1462BC10)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_CACHEDCODEENTRYKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x1462BBA0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_CACHEDCODEENTRYKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1462BC70)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_CACHEDCODEENTRYKEY_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x146298F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_CACHEDCODEENTRYKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x1462AF30)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int Regex_CachedCodeEntryKey_TypeDefinitionIndex = 49661;

	struct alignas(8) Regex_CachedCodeEntryKey
	{
		::System::Text::RegularExpressions::RegexOptions _options; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _cultureKey; // 0x18
		::System::String* _pattern; // 0x20

		::System::Void _ctor(::System::Text::RegularExpressions::RegexOptions ACC27FDF5E202582, ::System::String* FCC815C37C0ED8CF, ::System::String* F6142D0129E5F19C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::RegularExpressions::RegexOptions, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_CACHEDCODEENTRYKEY__CTOR_OFFSET))(this, ACC27FDF5E202582, FCC815C37C0ED8CF, F6142D0129E5F19C);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_CACHEDCODEENTRYKEY_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::System::Text::RegularExpressions::Regex_CachedCodeEntryKey EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::RegularExpressions::Regex_CachedCodeEntryKey))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_CACHEDCODEENTRYKEY_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::System::Text::RegularExpressions::Regex_CachedCodeEntryKey FCE701EDA934F910, ::System::Text::RegularExpressions::Regex_CachedCodeEntryKey EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Text::RegularExpressions::Regex_CachedCodeEntryKey, ::System::Text::RegularExpressions::Regex_CachedCodeEntryKey))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_CACHEDCODEENTRYKEY_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_CACHEDCODEENTRYKEY_GETHASHCODE_OFFSET))(this);
		}
	};
}
