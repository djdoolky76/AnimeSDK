#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;

#define AFIBPELGDLL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x146A3290)
#define AFIBPELGDLL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x146A3440)
#define AFIBPELGDLL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x146A3320)
#define AFIBPELGDLL__CTOR_OFFSET UNITYSDK_OFFSET(0x146A3380)

inline static constexpr unsigned int AFIBPELGDLL_TypeDefinitionIndex = 96976;

class AFIBPELGDLL : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIBPELGDLL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIBPELGDLL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AFIBPELGDLL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIBPELGDLL_BNAEBGCGAEL_OFFSET))(this);
	}
};
