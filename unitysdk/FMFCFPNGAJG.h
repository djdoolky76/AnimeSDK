#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define FMFCFPNGAJG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15CED8E0)
#define FMFCFPNGAJG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15CEDAB0)
#define FMFCFPNGAJG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15CED930)
#define FMFCFPNGAJG__CTOR_OFFSET UNITYSDK_OFFSET(0x15CEDAA0)

inline static constexpr unsigned int FMFCFPNGAJG_TypeDefinitionIndex = 65852;

class FMFCFPNGAJG : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMFCFPNGAJG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMFCFPNGAJG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FMFCFPNGAJG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMFCFPNGAJG_BNAEBGCGAEL_OFFSET))(this);
	}
};
