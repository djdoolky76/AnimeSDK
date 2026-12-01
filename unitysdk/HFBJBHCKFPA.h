#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define HFBJBHCKFPA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1756E6E0)
#define HFBJBHCKFPA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1756E8F0)
#define HFBJBHCKFPA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1756E730)
#define HFBJBHCKFPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1756E8E0)

inline static constexpr unsigned int HFBJBHCKFPA_TypeDefinitionIndex = 59732;

class HFBJBHCKFPA : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBJBHCKFPA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBJBHCKFPA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HFBJBHCKFPA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBJBHCKFPA_BNAEBGCGAEL_OFFSET))(this);
	}
};
