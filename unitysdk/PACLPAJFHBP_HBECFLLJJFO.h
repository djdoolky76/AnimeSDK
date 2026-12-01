#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PACLPAJFHBP_BACKBMJGGOI;

#define PACLPAJFHBP_HBECFLLJJFO_JKNJIJJBKCD_OFFSET UNITYSDK_OFFSET(0x1B88E9D0)
#define PACLPAJFHBP_HBECFLLJJFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B88E9C0)

inline static constexpr unsigned int PACLPAJFHBP_HBECFLLJJFO_TypeDefinitionIndex = 61080;

class PACLPAJFHBP_HBECFLLJJFO : public ::System::Object
{
public:
	::PACLPAJFHBP_BACKBMJGGOI* JOKIHLJDNPP; // 0x10
	::System::Int32 LKKFGFDKHLA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_HBECFLLJJFO__CTOR_OFFSET))(this);
	}

	::System::Void JKNJIJJBKCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_HBECFLLJJFO_JKNJIJJBKCD_OFFSET))(this);
	}
};
