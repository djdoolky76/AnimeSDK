#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLKCFIGGDNI.h"
#include "unitysdk/System/Object.h"

#define HDLAPNGOPBB_HJNOAONFJHI_OFFSET UNITYSDK_OFFSET(0x178B3840)
#define HDLAPNGOPBB_KELGLCKNEJC_OFFSET UNITYSDK_OFFSET(0x178B3880)
#define HDLAPNGOPBB_LOAHINFJNIA_OFFSET UNITYSDK_OFFSET(0x178B38D0)

inline static constexpr unsigned int HDLAPNGOPBB_TypeDefinitionIndex = 40474;

class HDLAPNGOPBB : public ::System::Object
{
public:
	static ::System::Boolean HJNOAONFJHI(::OLKCFIGGDNI EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::OLKCFIGGDNI))((::PBYTE)hIl2Cpp + HDLAPNGOPBB_HJNOAONFJHI_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Boolean KELGLCKNEJC(::OLKCFIGGDNI EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::OLKCFIGGDNI))((::PBYTE)hIl2Cpp + HDLAPNGOPBB_KELGLCKNEJC_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Boolean LOAHINFJNIA(::OLKCFIGGDNI EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::OLKCFIGGDNI))((::PBYTE)hIl2Cpp + HDLAPNGOPBB_LOAHINFJNIA_OFFSET))(EDLHIBBHHIK);
	}
};
