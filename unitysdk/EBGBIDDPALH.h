#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPHGDPDBPKO.h"
#include "unitysdk/INHLMOGDNOI.h"

#define EBGBIDDPALH__CTOR_OFFSET UNITYSDK_OFFSET(0x206A0B40)

inline static constexpr unsigned int EBGBIDDPALH_TypeDefinitionIndex = 36978;

class EBGBIDDPALH : public ::INHLMOGDNOI
{
public:
	::GPHGDPDBPKO HOGBGHHADNN; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGBIDDPALH__CTOR_OFFSET))(this);
	}
};
