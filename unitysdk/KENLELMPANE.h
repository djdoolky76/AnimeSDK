#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLOIIKKDGHA.h"
#include "unitysdk/System/ValueType.h"

#define KENLELMPANE_EQUALS_OFFSET UNITYSDK_OFFSET(0x83D5A0)
#define KENLELMPANE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x83D550)

inline static constexpr unsigned int KENLELMPANE_TypeDefinitionIndex = 84256;

struct alignas(4) KENLELMPANE
{
	::System::Int32 GetHashCode(::JLOIIKKDGHA KBOLAOHHOPB)
	{
		return ((::System::Int32(*)(::PVOID, ::JLOIIKKDGHA))((::PBYTE)hIl2Cpp + KENLELMPANE_GETHASHCODE_OFFSET))(this, KBOLAOHHOPB);
	}

	::System::Boolean Equals(::JLOIIKKDGHA CLNKAKKJGIA, ::JLOIIKKDGHA NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::JLOIIKKDGHA, ::JLOIIKKDGHA))((::PBYTE)hIl2Cpp + KENLELMPANE_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
