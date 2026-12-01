#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IMBBHNALDGC_BFIKNMIJEBC_KJOOJLDIANM_OFFSET UNITYSDK_OFFSET(0x1F44B900)
#define IMBBHNALDGC_BFIKNMIJEBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1F44B8F0)

inline static constexpr unsigned int IMBBHNALDGC_BFIKNMIJEBC_TypeDefinitionIndex = 98119;

class IMBBHNALDGC_BFIKNMIJEBC : public ::System::Object
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBBHNALDGC_BFIKNMIJEBC__CTOR_OFFSET))(this);
	}

	::System::Boolean KJOOJLDIANM(::System::UInt32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IMBBHNALDGC_BFIKNMIJEBC_KJOOJLDIANM_OFFSET))(this, CLNKAKKJGIA);
	}
};
