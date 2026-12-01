#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKBAKOMDCAL.h"

#define GMGCKKOMEJD__CTOR_OFFSET UNITYSDK_OFFSET(0x13BA84D0)

inline static constexpr unsigned int GMGCKKOMEJD_TypeDefinitionIndex = 67814;

class GMGCKKOMEJD : public ::BKBAKOMDCAL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGCKKOMEJD__CTOR_OFFSET))(this);
	}
};
