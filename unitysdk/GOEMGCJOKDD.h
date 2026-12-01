#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPAHICFPEIK.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }

#define GOEMGCJOKDD_GOMOKBFMAAC_OFFSET UNITYSDK_OFFSET(0x14603F30)

inline static constexpr unsigned int GOEMGCJOKDD_TypeDefinitionIndex = 85305;

struct alignas(8) GOEMGCJOKDD
{
	::System::Int64 IDAIHJNGDGB; // 0x10
	::System::UInt64 AGAFBJEICNJ; // 0x18
	::DPAHICFPEIK KHLGBBCGAAP; // 0x20
	::System::Int32 DNPEEDEOFNA; // 0x24
	::System::UInt32 JELEMDACHCL; // 0x28
	::System::Byte _padding0[0x4];
	::System::Action* LACNGPIHBON; // 0x30

	/*
	static ::GOEMGCJOKDD GOMOKBFMAAC()
	{
		return ((::GOEMGCJOKDD(*)())((::PBYTE)hIl2Cpp + GOEMGCJOKDD_GOMOKBFMAAC_OFFSET))();
	}
	*/
};
