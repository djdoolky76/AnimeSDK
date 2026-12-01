#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBOEPMPBBO.h"
#include "unitysdk/System/Object.h"

#define AIENBCIIILK_CEIJIHDKLAA_OFFSET UNITYSDK_OFFSET(0x13A86170)
#define AIENBCIIILK_GDDKKJOFBAP_OFFSET UNITYSDK_OFFSET(0x13A86210)
#define AIENBCIIILK_OACGGJIJOBD_OFFSET UNITYSDK_OFFSET(0x13A861C0)

inline static constexpr unsigned int AIENBCIIILK_TypeDefinitionIndex = 83054;

class AIENBCIIILK : public ::System::Object
{
public:
	static ::System::Boolean CEIJIHDKLAA(::AFBOEPMPBBO EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::AFBOEPMPBBO))((::PBYTE)hIl2Cpp + AIENBCIIILK_CEIJIHDKLAA_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Boolean OACGGJIJOBD(::AFBOEPMPBBO EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::AFBOEPMPBBO))((::PBYTE)hIl2Cpp + AIENBCIIILK_OACGGJIJOBD_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Boolean GDDKKJOFBAP(::AFBOEPMPBBO EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::AFBOEPMPBBO))((::PBYTE)hIl2Cpp + AIENBCIIILK_GDDKKJOFBAP_OFFSET))(EDLHIBBHHIK);
	}
};
