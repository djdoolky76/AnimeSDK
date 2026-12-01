#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define BCEGDMDNMIM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15B2B470)
#define BCEGDMDNMIM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15B2B6F0)
#define BCEGDMDNMIM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15B2B4C0)
#define BCEGDMDNMIM__CTOR_OFFSET UNITYSDK_OFFSET(0x15B2B6E0)

inline static constexpr unsigned int BCEGDMDNMIM_TypeDefinitionIndex = 89148;

class BCEGDMDNMIM : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEGDMDNMIM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEGDMDNMIM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BCEGDMDNMIM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEGDMDNMIM_BNAEBGCGAEL_OFFSET))(this);
	}
};
