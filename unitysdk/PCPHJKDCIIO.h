#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;

#define PCPHJKDCIIO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x116E2390)
#define PCPHJKDCIIO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x116E2540)
#define PCPHJKDCIIO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x116E2420)
#define PCPHJKDCIIO__CTOR_OFFSET UNITYSDK_OFFSET(0x116E2480)

inline static constexpr unsigned int PCPHJKDCIIO_TypeDefinitionIndex = 90639;

class PCPHJKDCIIO : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPHJKDCIIO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPHJKDCIIO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PCPHJKDCIIO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPHJKDCIIO_BNAEBGCGAEL_OFFSET))(this);
	}
};
