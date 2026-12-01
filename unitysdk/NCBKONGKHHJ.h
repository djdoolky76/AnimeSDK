#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define NCBKONGKHHJ_IBICBJBDMJM_OFFSET UNITYSDK_OFFSET(0x7C7DC0)

inline static constexpr unsigned int NCBKONGKHHJ_TypeDefinitionIndex = 45020;

struct alignas(4) NCBKONGKHHJ
{
	::MoleMole::EntityHandle IBICBJBDMJM()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + NCBKONGKHHJ_IBICBJBDMJM_OFFSET))(this);
	}
};
