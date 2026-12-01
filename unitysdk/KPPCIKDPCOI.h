#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/ValueType.h"

#define KPPCIKDPCOI_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E21B0)
#define KPPCIKDPCOI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E2160)

inline static constexpr unsigned int KPPCIKDPCOI_TypeDefinitionIndex = 81914;

struct alignas(4) KPPCIKDPCOI
{
	::System::Int32 GetHashCode(::MoleMole::Config::BaseProperty ONFHHJELJBN)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::BaseProperty))((::PBYTE)hIl2Cpp + KPPCIKDPCOI_GETHASHCODE_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Boolean Equals(::MoleMole::Config::BaseProperty CLNKAKKJGIA, ::MoleMole::Config::BaseProperty NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::BaseProperty, ::MoleMole::Config::BaseProperty))((::PBYTE)hIl2Cpp + KPPCIKDPCOI_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
