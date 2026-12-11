#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DTSubStringType.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_DTSUBSTRING_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x141B2770)

namespace System
{
	inline static constexpr unsigned int DTSubString_TypeDefinitionIndex = 42001;

	struct alignas(8) DTSubString
	{
		::System::ReadOnlySpan_1<::System::Char> s; // 0x10
		::System::Byte _padding0[0x8];
		::System::Int32 index; // 0x20
		::System::Int32 length; // 0x24
		::System::DTSubStringType type; // 0x28
		::System::Int32 value; // 0x2C

		::System::Char get_Item(::System::Int32 F65CD9C118FA8C7F)
		{
			return ((::System::Char(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DTSUBSTRING_GET_ITEM_OFFSET))(this, F65CD9C118FA8C7F);
		}
	};
}
