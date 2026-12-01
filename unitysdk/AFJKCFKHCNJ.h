#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define AFJKCFKHCNJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1992C220)
#define AFJKCFKHCNJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1992C510)
#define AFJKCFKHCNJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1992C2F0)
#define AFJKCFKHCNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1992C470)

inline static constexpr unsigned int AFJKCFKHCNJ_TypeDefinitionIndex = 83832;

class AFJKCFKHCNJ : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJKCFKHCNJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJKCFKHCNJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AFJKCFKHCNJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJKCFKHCNJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
