#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECA8240B3C5FF875.h"

#define FF9A7CF64224B97F_AD80CAA1BA4A7051_OFFSET UNITYSDK_OFFSET(0xCFB8DB0)
#define FF9A7CF64224B97F__CTOR_OFFSET UNITYSDK_OFFSET(0xCFB8E70)

inline static constexpr unsigned int FF9A7CF64224B97F_TypeDefinitionIndex = 17071;

class FF9A7CF64224B97F : public ::ECA8240B3C5FF875
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF9A7CF64224B97F__CTOR_OFFSET))(this);
	}

	::System::Boolean AD80CAA1BA4A7051()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FF9A7CF64224B97F_AD80CAA1BA4A7051_OFFSET))(this);
	}
};
