#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NMBEAHBJFAP.h"

#define BFIDCOBINMN_CHLCDFCLOLP_COMPARE_OFFSET UNITYSDK_OFFSET(0x13ABA9B0)
#define BFIDCOBINMN_CHLCDFCLOLP__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABAA20)

inline static constexpr unsigned int BFIDCOBINMN_CHLCDFCLOLP_TypeDefinitionIndex = 69526;

class BFIDCOBINMN_CHLCDFCLOLP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDCOBINMN_CHLCDFCLOLP__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::NMBEAHBJFAP CLNKAKKJGIA, ::NMBEAHBJFAP NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::NMBEAHBJFAP, ::NMBEAHBJFAP))((::PBYTE)hIl2Cpp + BFIDCOBINMN_CHLCDFCLOLP_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
