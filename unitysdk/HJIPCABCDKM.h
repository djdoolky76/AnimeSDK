#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define HJIPCABCDKM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xD001E00)
#define HJIPCABCDKM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xD0020C0)
#define HJIPCABCDKM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xD001ED0)
#define HJIPCABCDKM__CTOR_OFFSET UNITYSDK_OFFSET(0xD002020)

inline static constexpr unsigned int HJIPCABCDKM_TypeDefinitionIndex = 42299;

class HJIPCABCDKM : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIPCABCDKM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIPCABCDKM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HJIPCABCDKM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIPCABCDKM_BNAEBGCGAEL_OFFSET))(this);
	}
};
