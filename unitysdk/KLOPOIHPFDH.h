#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOFGIJHDIAN.h"
#include "unitysdk/System/ValueType.h"

class EHKAKHCIPKA;

#define KLOPOIHPFDH__CTOR_OFFSET UNITYSDK_OFFSET(0x405750)

inline static constexpr unsigned int KLOPOIHPFDH_TypeDefinitionIndex = 48172;

struct alignas(8) KLOPOIHPFDH
{
	::EHKAKHCIPKA* NNDAOCBIIAM; // 0x10
	::LOFGIJHDIAN CODHGKKDIBM; // 0x18

	::System::Void _ctor(::EHKAKHCIPKA* FPDFGFEMICH, ::LOFGIJHDIAN GHEBIBFAFHH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*, ::LOFGIJHDIAN))((::PBYTE)hIl2Cpp + KLOPOIHPFDH__CTOR_OFFSET))(this, FPDFGFEMICH, GHEBIBFAFHH);
	}
};
