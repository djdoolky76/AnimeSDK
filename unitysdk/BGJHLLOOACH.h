#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/ValueType.h"

#define BGJHLLOOACH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7A29B0)
#define BGJHLLOOACH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7A2A10)

inline static constexpr unsigned int BGJHLLOOACH_TypeDefinitionIndex = 47071;

struct alignas(4) BGJHLLOOACH
{
	::System::Boolean Equals(::MoleMole::Config::BaseProperty CLNKAKKJGIA, ::MoleMole::Config::BaseProperty NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::BaseProperty, ::MoleMole::Config::BaseProperty))((::PBYTE)hIl2Cpp + BGJHLLOOACH_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 GetHashCode(::MoleMole::Config::BaseProperty CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::BaseProperty))((::PBYTE)hIl2Cpp + BGJHLLOOACH_GETHASHCODE_OFFSET))(this, CCPFNEJPEPE);
	}
};
