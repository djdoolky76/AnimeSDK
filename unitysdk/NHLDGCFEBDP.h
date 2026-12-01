#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NHLDGCFEBDP__CTOR_OFFSET UNITYSDK_OFFSET(0x16AF6440)

inline static constexpr unsigned int NHLDGCFEBDP_TypeDefinitionIndex = 40111;

class NHLDGCFEBDP : public ::System::Object
{
public:
	::System::Int32 DFIICEFONJO; // 0x10
	::System::Int32 GFFMHPMPOKP; // 0x14
	::System::Int32 LOGLKAEPNIM; // 0x18
	::System::Single HNADDAHLIFJ; // 0x1C
	::System::Single LIGGANFFGAH; // 0x20
	::System::Boolean LJCMNCLDIBP; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLDGCFEBDP__CTOR_OFFSET))(this);
	}
};
