#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

#define LJEDICLFACI__CTOR_OFFSET UNITYSDK_OFFSET(0x76F850)

inline static constexpr unsigned int LJEDICLFACI_TypeDefinitionIndex = 70105;

struct alignas(4) LJEDICLFACI
{
	::System::Single IHAACAGPFPB; // 0x10
	::System::Byte _padding0[0x4];
	::MoleMole::EntityHandle GEMICJKBIGI; // 0x18

	::System::Void _ctor(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single&, ::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + LJEDICLFACI__CTOR_OFFSET))(this, JIFKLPMPILA, BKPCDAMPGJF);
	}
};
