#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GOAIEJELADD.h"

#define BFIDCOBINMN_CMHBMDFJJLC_COMPARE_OFFSET UNITYSDK_OFFSET(0x153D8B20)
#define BFIDCOBINMN_CMHBMDFJJLC__CTOR_OFFSET UNITYSDK_OFFSET(0x153D8B90)

inline static constexpr unsigned int BFIDCOBINMN_CMHBMDFJJLC_TypeDefinitionIndex = 69521;

class BFIDCOBINMN_CMHBMDFJJLC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDCOBINMN_CMHBMDFJJLC__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::GOAIEJELADD CLNKAKKJGIA, ::GOAIEJELADD NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::GOAIEJELADD, ::GOAIEJELADD))((::PBYTE)hIl2Cpp + BFIDCOBINMN_CMHBMDFJJLC_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
