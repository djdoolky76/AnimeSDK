#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define GMECOKLJGPP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17CACF90)
#define GMECOKLJGPP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17CAD2F0)
#define GMECOKLJGPP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17CAD060)
#define GMECOKLJGPP__CTOR_OFFSET UNITYSDK_OFFSET(0x17CAD250)

inline static constexpr unsigned int GMECOKLJGPP_TypeDefinitionIndex = 96927;

class GMECOKLJGPP : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMECOKLJGPP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMECOKLJGPP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GMECOKLJGPP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMECOKLJGPP_BNAEBGCGAEL_OFFSET))(this);
	}
};
