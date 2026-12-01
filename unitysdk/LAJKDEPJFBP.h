#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANDBFNNEIPB;

#define LAJKDEPJFBP_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x126446B0)
#define LAJKDEPJFBP__CTOR_OFFSET UNITYSDK_OFFSET(0x126446A0)

inline static constexpr unsigned int LAJKDEPJFBP_TypeDefinitionIndex = 73155;

class LAJKDEPJFBP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJKDEPJFBP__CTOR_OFFSET))(this);
	}

	::ANDBFNNEIPB* FCMCFAJKCED()
	{
		return ((::ANDBFNNEIPB*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJKDEPJFBP_FCMCFAJKCED_OFFSET))(this);
	}
};
