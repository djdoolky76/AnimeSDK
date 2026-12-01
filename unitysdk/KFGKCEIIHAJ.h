#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/TeamProperty.h"
#include "unitysdk/System/ValueType.h"

#define KFGKCEIIHAJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x810470)
#define KFGKCEIIHAJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8104D0)

inline static constexpr unsigned int KFGKCEIIHAJ_TypeDefinitionIndex = 84176;

struct alignas(4) KFGKCEIIHAJ
{
	::System::Boolean Equals(::MoleMole::Config::TeamProperty CLNKAKKJGIA, ::MoleMole::Config::TeamProperty NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::TeamProperty, ::MoleMole::Config::TeamProperty))((::PBYTE)hIl2Cpp + KFGKCEIIHAJ_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 GetHashCode(::MoleMole::Config::TeamProperty CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::TeamProperty))((::PBYTE)hIl2Cpp + KFGKCEIIHAJ_GETHASHCODE_OFFSET))(this, CCPFNEJPEPE);
	}
};
