#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDNDGPAHILP.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CPOECFIMCAJ_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x985CE0)

inline static constexpr unsigned int CPOECFIMCAJ_TypeDefinitionIndex = 97281;

struct alignas(4) CPOECFIMCAJ
{
	::System::Int32 IPJDCPIGMJG; // 0x10
	::System::Int32 OMAPIECLBNJ; // 0x14
	::GDNDGPAHILP DFLNIIGPILA; // 0x18
	::System::UInt32 HGCENEDMJJO; // 0x1C

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOECFIMCAJ_EBKJDEOBNDN_OFFSET))(this);
	}
};
