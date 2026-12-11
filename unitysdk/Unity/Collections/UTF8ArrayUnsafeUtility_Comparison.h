#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/ConversionError.h"
#include "unitysdk/Unity/Collections/Unicode_Rune.h"

#define UNITY_COLLECTIONS_UTF8ARRAYUNSAFEUTILITY_COMPARISON__CTOR_OFFSET UNITYSDK_OFFSET(0x14B3FB90)

namespace Unity::Collections
{
	inline static constexpr unsigned int UTF8ArrayUnsafeUtility_Comparison_TypeDefinitionIndex = 59467;

	struct alignas(4) UTF8ArrayUnsafeUtility_Comparison
	{
		::System::Boolean terminates; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 result; // 0x14

		::System::Void _ctor(::Unity::Collections::Unicode_Rune A6BB59868AF59402, ::Unity::Collections::ConversionError A9D06287AB835191, ::Unity::Collections::Unicode_Rune FCF4589E2A51F6A5, ::Unity::Collections::ConversionError FD1160DD9B0A59EE)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::Unicode_Rune, ::Unity::Collections::ConversionError, ::Unity::Collections::Unicode_Rune, ::Unity::Collections::ConversionError))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UTF8ARRAYUNSAFEUTILITY_COMPARISON__CTOR_OFFSET))(this, A6BB59868AF59402, A9D06287AB835191, FCF4589E2A51F6A5, FD1160DD9B0A59EE);
		}
	};
}
