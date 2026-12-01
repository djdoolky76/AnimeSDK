#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LFGEDNICMKP_MAIMDKOPKEK_OFFSET UNITYSDK_OFFSET(0x15D80450)

inline static constexpr unsigned int LFGEDNICMKP_TypeDefinitionIndex = 39501;

class LFGEDNICMKP : public ::System::Object
{
public:
	static ::System::Boolean MAIMDKOPKEK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LFGEDNICMKP_MAIMDKOPKEK_OFFSET))();
	}
};
