#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDGDKAAKFCB.h"
#include "unitysdk/System/ValueType.h"

#define FNBMDGIPNMD_EQUALS_OFFSET UNITYSDK_OFFSET(0x84DB00)
#define FNBMDGIPNMD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x84DB60)

inline static constexpr unsigned int FNBMDGIPNMD_TypeDefinitionIndex = 45561;

struct alignas(4) FNBMDGIPNMD
{
	::System::Boolean Equals(::CDGDKAAKFCB CLNKAKKJGIA, ::CDGDKAAKFCB NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::CDGDKAAKFCB, ::CDGDKAAKFCB))((::PBYTE)hIl2Cpp + FNBMDGIPNMD_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 GetHashCode(::CDGDKAAKFCB CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::CDGDKAAKFCB))((::PBYTE)hIl2Cpp + FNBMDGIPNMD_GETHASHCODE_OFFSET))(this, CCPFNEJPEPE);
	}
};
