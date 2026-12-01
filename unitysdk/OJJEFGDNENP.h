#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define OJJEFGDNENP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x148B81F0)
#define OJJEFGDNENP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x148B84C0)
#define OJJEFGDNENP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x148B82C0)
#define OJJEFGDNENP__CTOR_OFFSET UNITYSDK_OFFSET(0x148B8420)

inline static constexpr unsigned int OJJEFGDNENP_TypeDefinitionIndex = 95025;

class OJJEFGDNENP : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJEFGDNENP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJEFGDNENP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OJJEFGDNENP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJEFGDNENP_BNAEBGCGAEL_OFFSET))(this);
	}
};
