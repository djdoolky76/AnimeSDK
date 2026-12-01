#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class EHHIFIHFEEB;

#define CFJANNOCNKH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1B595EB0)
#define CFJANNOCNKH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1B596140)
#define CFJANNOCNKH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B595F40)
#define CFJANNOCNKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5960F0)

inline static constexpr unsigned int CFJANNOCNKH_TypeDefinitionIndex = 72382;

class CFJANNOCNKH : public ::IKCFHPCIPMH
{
public:
	::EHHIFIHFEEB* HFOIAPKJEKH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJANNOCNKH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJANNOCNKH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CFJANNOCNKH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJANNOCNKH_BNAEBGCGAEL_OFFSET))(this);
	}
};
