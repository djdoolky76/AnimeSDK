#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define FNBKPMMEOLI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x177704F0)
#define FNBKPMMEOLI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17770680)
#define FNBKPMMEOLI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17770540)
#define FNBKPMMEOLI__CTOR_OFFSET UNITYSDK_OFFSET(0x17770670)

inline static constexpr unsigned int FNBKPMMEOLI_TypeDefinitionIndex = 85528;

class FNBKPMMEOLI : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBKPMMEOLI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBKPMMEOLI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FNBKPMMEOLI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBKPMMEOLI_BNAEBGCGAEL_OFFSET))(this);
	}
};
