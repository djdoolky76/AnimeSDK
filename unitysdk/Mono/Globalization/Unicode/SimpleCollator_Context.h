#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/CompareOptions.h"
#include "unitysdk/System/ValueType.h"

#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x141A5840)

namespace Mono::Globalization::Unicode
{
	inline static constexpr unsigned int SimpleCollator_Context_TypeDefinitionIndex = 41973;

	struct alignas(8) SimpleCollator_Context
	{
		::System::Globalization::CompareOptions Option; // 0x10
		::System::Byte _padding0[0x4];
		::PVOID NeverMatchFlags; // 0x18
		::PVOID AlwaysMatchFlags; // 0x20
		::PVOID Buffer1; // 0x28
		::PVOID Buffer2; // 0x30
		::System::Int32 PrevCode; // 0x38
		::System::Byte _padding1[0x4];
		::PVOID PrevSortKey; // 0x40

		::System::Void _ctor(::System::Globalization::CompareOptions BF9A2017C2C9C7C6, ::PVOID FE05D6C591464F6D, ::PVOID F0DC163EC343DDDA, ::PVOID A4672EC41A3AFAEB, ::PVOID B306CD9805B55D70, ::PVOID BA31E7F02E68402E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CompareOptions, ::PVOID, ::PVOID, ::PVOID, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_CONTEXT__CTOR_OFFSET))(this, BF9A2017C2C9C7C6, FE05D6C591464F6D, F0DC163EC343DDDA, A4672EC41A3AFAEB, B306CD9805B55D70, BA31E7F02E68402E);
		}
	};
}
