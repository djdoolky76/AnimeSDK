#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGBDOKDFCAN.h"
#include "unitysdk/System/Object.h"

class IOEKGJJNDEL;

#define BKDNPHMAPLE_MPDCAEKIMKL_OFFSET UNITYSDK_OFFSET(0x13776950)

inline static constexpr unsigned int BKDNPHMAPLE_TypeDefinitionIndex = 64106;

class BKDNPHMAPLE : public ::System::Object
{
public:
	static ::IOEKGJJNDEL* MPDCAEKIMKL(::OGBDOKDFCAN EDLHIBBHHIK)
	{
		return ((::IOEKGJJNDEL*(*)(::OGBDOKDFCAN))((::PBYTE)hIl2Cpp + BKDNPHMAPLE_MPDCAEKIMKL_OFFSET))(EDLHIBBHHIK);
	}
};
