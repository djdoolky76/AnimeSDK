#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDCIEHILLLH.h"
#include "unitysdk/System/ValueType.h"

#define AGOHFJNCOHD_EQUALS_OFFSET UNITYSDK_OFFSET(0x77C550)
#define AGOHFJNCOHD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x77C5B0)

inline static constexpr unsigned int AGOHFJNCOHD_TypeDefinitionIndex = 92549;

struct alignas(4) AGOHFJNCOHD
{
	::System::Boolean Equals(::BDCIEHILLLH CLNKAKKJGIA, ::BDCIEHILLLH NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::BDCIEHILLLH, ::BDCIEHILLLH))((::PBYTE)hIl2Cpp + AGOHFJNCOHD_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 GetHashCode(::BDCIEHILLLH CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::BDCIEHILLLH))((::PBYTE)hIl2Cpp + AGOHFJNCOHD_GETHASHCODE_OFFSET))(this, CCPFNEJPEPE);
	}
};
