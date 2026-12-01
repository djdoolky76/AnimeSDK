#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"
#include "unitysdk/MEPCLABEJOI.h"

class JIDMEAOLLLO;

#define FPNJNDNHCKG_DMFPLIBDDAL_OFFSET UNITYSDK_OFFSET(0x18EC67A0)
#define FPNJNDNHCKG_HHDNCDDLCFE_OFFSET UNITYSDK_OFFSET(0x18EC7080)

inline static constexpr unsigned int FPNJNDNHCKG_TypeDefinitionIndex = 73801;

class FPNJNDNHCKG : public ::System::Object
{
public:
	static ::MEPCLABEJOI DMFPLIBDDAL(::JBDIGMDLACF JEKGGKFEHNH)
	{
		return ((::MEPCLABEJOI(*)(::JBDIGMDLACF))((::PBYTE)hIl2Cpp + FPNJNDNHCKG_DMFPLIBDDAL_OFFSET))(JEKGGKFEHNH);
	}

	static ::JIDMEAOLLLO* HHDNCDDLCFE(::JBDIGMDLACF JEKGGKFEHNH)
	{
		return ((::JIDMEAOLLLO*(*)(::JBDIGMDLACF))((::PBYTE)hIl2Cpp + FPNJNDNHCKG_HHDNCDDLCFE_OFFSET))(JEKGGKFEHNH);
	}
};
