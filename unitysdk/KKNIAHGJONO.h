#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKNDLAPCDBL.h"
#include "unitysdk/PBCFBBCFLLP.h"
#include "unitysdk/System/Object.h"

#define KKNIAHGJONO_HIAMIIKJJGK_OFFSET UNITYSDK_OFFSET(0x15B72410)
#define KKNIAHGJONO_HOBGKHJBGAI_OFFSET UNITYSDK_OFFSET(0x15B723D0)

inline static constexpr unsigned int KKNIAHGJONO_TypeDefinitionIndex = 39562;

class KKNIAHGJONO : public ::System::Object
{
public:
	static ::GKNDLAPCDBL HOBGKHJBGAI(::PBCFBBCFLLP EDLHIBBHHIK)
	{
		return ((::GKNDLAPCDBL(*)(::PBCFBBCFLLP))((::PBYTE)hIl2Cpp + KKNIAHGJONO_HOBGKHJBGAI_OFFSET))(EDLHIBBHHIK);
	}

	static ::PBCFBBCFLLP HIAMIIKJJGK(::GKNDLAPCDBL EDLHIBBHHIK)
	{
		return ((::PBCFBBCFLLP(*)(::GKNDLAPCDBL))((::PBYTE)hIl2Cpp + KKNIAHGJONO_HIAMIIKJJGK_OFFSET))(EDLHIBBHHIK);
	}
};
