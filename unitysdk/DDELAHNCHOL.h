#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define DDELAHNCHOL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19634480)
#define DDELAHNCHOL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19634680)
#define DDELAHNCHOL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x196344D0)
#define DDELAHNCHOL__CTOR_OFFSET UNITYSDK_OFFSET(0x19634670)

inline static constexpr unsigned int DDELAHNCHOL_TypeDefinitionIndex = 83185;

class DDELAHNCHOL : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDELAHNCHOL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDELAHNCHOL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DDELAHNCHOL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDELAHNCHOL_BNAEBGCGAEL_OFFSET))(this);
	}
};
