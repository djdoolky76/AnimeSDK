#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define JOKCLEKNLPA_IBICBJBDMJM_OFFSET UNITYSDK_OFFSET(0x83C4C0)

inline static constexpr unsigned int JOKCLEKNLPA_TypeDefinitionIndex = 73030;

struct alignas(4) JOKCLEKNLPA
{
	::MoleMole::EntityHandle IBICBJBDMJM()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKCLEKNLPA_IBICBJBDMJM_OFFSET))(this);
	}
};
