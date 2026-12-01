#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/System/ValueType.h"

#define IPBLOEDFPNC_EQUALS_OFFSET UNITYSDK_OFFSET(0x88E940)
#define IPBLOEDFPNC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x88E9A0)

inline static constexpr unsigned int IPBLOEDFPNC_TypeDefinitionIndex = 79385;

struct alignas(4) IPBLOEDFPNC
{
	::System::Boolean Equals(::MoleMole::Config::BuffGroupName CLNKAKKJGIA, ::MoleMole::Config::BuffGroupName NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::BuffGroupName, ::MoleMole::Config::BuffGroupName))((::PBYTE)hIl2Cpp + IPBLOEDFPNC_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 GetHashCode(::MoleMole::Config::BuffGroupName CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::BuffGroupName))((::PBYTE)hIl2Cpp + IPBLOEDFPNC_GETHASHCODE_OFFSET))(this, CCPFNEJPEPE);
	}
};
