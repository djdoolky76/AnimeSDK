#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGJALBOJOIC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

#define HJGMNOPHKJO_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x851960)

inline static constexpr unsigned int HJGMNOPHKJO_TypeDefinitionIndex = 93409;

struct alignas(4) HJGMNOPHKJO
{
	::HGJALBOJOIC KHLGBBCGAAP; // 0x10
	::System::Int32 MAOCLAGPLOC; // 0x14
	::MoleMole::EntityHandle GEMICJKBIGI; // 0x18

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGMNOPHKJO_PFNHGPFCJCD_OFFSET))(this);
	}
};
