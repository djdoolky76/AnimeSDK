#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKNHEEOMMGN.h"

#define GNAJIDBGJLI_DNIHAHODPPD_OFFSET UNITYSDK_OFFSET(0x17E1D580)

inline static constexpr unsigned int GNAJIDBGJLI_TypeDefinitionIndex = 80827;

class GNAJIDBGJLI : public ::System::Object
{
public:
	static ::System::Boolean DNIHAHODPPD(::DKNHEEOMMGN& OAEEMEGONBE)
	{
		return ((::System::Boolean(*)(::DKNHEEOMMGN&))((::PBYTE)hIl2Cpp + GNAJIDBGJLI_DNIHAHODPPD_OFFSET))(OAEEMEGONBE);
	}
};
