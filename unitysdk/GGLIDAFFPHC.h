#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class MNOPBBCLLBA;
namespace System { class String; }

#define GGLIDAFFPHC__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int GGLIDAFFPHC_TypeDefinitionIndex = 62617;

struct alignas(8) GGLIDAFFPHC
{
	::System::String* NGPODGLHJCJ; // 0x10
	::MNOPBBCLLBA* NDNFFAMOFFL; // 0x18

	::System::Void _ctor(::System::String* NEMKIJAJPDC, ::MNOPBBCLLBA* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MNOPBBCLLBA*))((::PBYTE)hIl2Cpp + GGLIDAFFPHC__CTOR_OFFSET))(this, NEMKIJAJPDC, MGGDCJKMBEP);
	}
};
