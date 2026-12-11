#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Globalization/TimeSpanParse_TimeSpanToken.h"

#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GETNEXTTOKEN_OFFSET UNITYSDK_OFFSET(0x143773D0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14378480)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x14377330)

namespace System::Globalization
{
	inline static constexpr unsigned int TimeSpanParse_TimeSpanTokenizer_TypeDefinitionIndex = 43182;

	struct alignas(8) TimeSpanParse_TimeSpanTokenizer
	{
		::System::ReadOnlySpan_1<::System::Char> _value; // 0x10
		::System::Byte _padding0[0x8];
		::System::Int32 _pos; // 0x20

		::System::Void _ctor(::System::ReadOnlySpan_1<::System::Char> ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER__CTOR_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void _ctor_1(::System::ReadOnlySpan_1<::System::Char> ED98CF975E7FF3B0, ::System::Int32 E364D4D0EE6E5BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER__CTOR_1_OFFSET))(this, ED98CF975E7FF3B0, E364D4D0EE6E5BEB);
		}

		::System::Globalization::TimeSpanParse_TimeSpanToken GetNextToken()
		{
			return ((::System::Globalization::TimeSpanParse_TimeSpanToken(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GETNEXTTOKEN_OFFSET))(this);
		}
	};
}
