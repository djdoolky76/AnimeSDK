#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define ECCPCDNAOIE_DFAAHDBBEKM_OFFSET UNITYSDK_OFFSET(0x7AD260)

inline static constexpr unsigned int ECCPCDNAOIE_TypeDefinitionIndex = 82438;

struct alignas(4) ECCPCDNAOIE
{
	::System::Int32 NHMHEDEOGLG; // 0x10
	::System::Int32 PAOONDCFJDG; // 0x14
	::System::Int32 KEBFGNFHFOF; // 0x18

	/*
	::System::Int32 DFAAHDBBEKM(::ECCPCDNAOIE JJKDFEFLNPM)
	{
		return ((::System::Int32(*)(::PVOID, ::ECCPCDNAOIE))((::PBYTE)hIl2Cpp + ECCPCDNAOIE_DFAAHDBBEKM_OFFSET))(this, JJKDFEFLNPM);
	}
	*/
};
