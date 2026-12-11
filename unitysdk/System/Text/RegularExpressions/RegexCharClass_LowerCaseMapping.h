#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_LOWERCASEMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0x146265B0)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int RegexCharClass_LowerCaseMapping_TypeDefinitionIndex = 49651;

	struct alignas(4) RegexCharClass_LowerCaseMapping
	{
		::System::Char ChMin; // 0x10
		::System::Char ChMax; // 0x12
		::System::Int32 LcOp; // 0x14
		::System::Int32 Data; // 0x18

		::System::Void _ctor(::System::Char F2588959577B75BE, ::System::Char FADDDCD21588DB13, ::System::Int32 E0A3BB2CE331D52B, ::System::Int32 AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::Char, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_LOWERCASEMAPPING__CTOR_OFFSET))(this, F2588959577B75BE, FADDDCD21588DB13, E0A3BB2CE331D52B, AB86B43DFE29D347);
		}
	};
}
