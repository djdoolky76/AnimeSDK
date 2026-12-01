#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJPHEBDPLIC.h"

#define LCDNGOHCIBL__CTOR_OFFSET UNITYSDK_OFFSET(0x12E27A00)

inline static constexpr unsigned int LCDNGOHCIBL_TypeDefinitionIndex = 72091;

class LCDNGOHCIBL : public ::PJPHEBDPLIC
{
public:
	::System::Int32 NOFHECHJPNF; // 0x18
	::System::Int32 DOMNDGCPNGJ; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCDNGOHCIBL__CTOR_OFFSET))(this);
	}
};
