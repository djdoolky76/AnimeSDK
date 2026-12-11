#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x146206F0)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int RegexCharClass_SingleRange_TypeDefinitionIndex = 49653;

	struct alignas(4) RegexCharClass_SingleRange
	{
		::System::Char First; // 0x10
		::System::Char Last; // 0x12

		::System::Void _ctor(::System::Char B2F74ABFCB1811C7, ::System::Char F431C7B1A6BE8FAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGE__CTOR_OFFSET))(this, B2F74ABFCB1811C7, F431C7B1A6BE8FAA);
		}
	};
}
