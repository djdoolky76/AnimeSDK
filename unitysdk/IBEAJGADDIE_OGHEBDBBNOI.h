#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBEAJGADDIE_NGMALLAFBDB;

#define IBEAJGADDIE_OGHEBDBBNOI_LOIAFOBGMEI_OFFSET UNITYSDK_OFFSET(0x155E1010)
#define IBEAJGADDIE_OGHEBDBBNOI__CTOR_OFFSET UNITYSDK_OFFSET(0x155E1000)

inline static constexpr unsigned int IBEAJGADDIE_OGHEBDBBNOI_TypeDefinitionIndex = 78237;

class IBEAJGADDIE_OGHEBDBBNOI : public ::System::Object
{
public:
	::IBEAJGADDIE_NGMALLAFBDB* JOKIHLJDNPP; // 0x10
	::System::Int32 NPEBDKCKMOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEAJGADDIE_OGHEBDBBNOI__CTOR_OFFSET))(this);
	}

	::System::Void LOIAFOBGMEI(::System::Boolean PAHDFGFEJFI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IBEAJGADDIE_OGHEBDBBNOI_LOIAFOBGMEI_OFFSET))(this, PAHDFGFEJFI);
	}
};
