#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define INEMAGOGHLD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1623F950)
#define INEMAGOGHLD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1623FA10)
#define INEMAGOGHLD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1623F9A0)
#define INEMAGOGHLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1623FA00)

inline static constexpr unsigned int INEMAGOGHLD_TypeDefinitionIndex = 64971;

class INEMAGOGHLD : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INEMAGOGHLD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INEMAGOGHLD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + INEMAGOGHLD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INEMAGOGHLD_BNAEBGCGAEL_OFFSET))(this);
	}
};
