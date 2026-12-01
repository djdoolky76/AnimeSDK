#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MIKFAKDPHAM;

#define BFDFIMNCPNL__CTOR_OFFSET UNITYSDK_OFFSET(0x2102D130)

inline static constexpr unsigned int BFDFIMNCPNL_TypeDefinitionIndex = 29915;

class BFDFIMNCPNL : public ::System::Object
{
public:
	::MIKFAKDPHAM* GOIDBGLHLFI; // 0x10
	::System::Boolean KBMPDNJLMPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFDFIMNCPNL__CTOR_OFFSET))(this);
	}
};
