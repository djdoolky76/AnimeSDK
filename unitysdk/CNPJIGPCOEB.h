#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NONHHKKAINP.h"
#include "unitysdk/System/ValueType.h"

#define CNPJIGPCOEB_EQUALS_OFFSET UNITYSDK_OFFSET(0x861DE0)
#define CNPJIGPCOEB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x861D90)

inline static constexpr unsigned int CNPJIGPCOEB_TypeDefinitionIndex = 92494;

struct alignas(4) CNPJIGPCOEB
{
	::System::Int32 GetHashCode(::NONHHKKAINP KBOLAOHHOPB)
	{
		return ((::System::Int32(*)(::PVOID, ::NONHHKKAINP))((::PBYTE)hIl2Cpp + CNPJIGPCOEB_GETHASHCODE_OFFSET))(this, KBOLAOHHOPB);
	}

	::System::Boolean Equals(::NONHHKKAINP CLNKAKKJGIA, ::NONHHKKAINP NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::NONHHKKAINP, ::NONHHKKAINP))((::PBYTE)hIl2Cpp + CNPJIGPCOEB_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
