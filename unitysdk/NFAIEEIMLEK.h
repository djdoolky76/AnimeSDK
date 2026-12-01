#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define NFAIEEIMLEK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12076990)
#define NFAIEEIMLEK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12076BA0)
#define NFAIEEIMLEK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12076A60)
#define NFAIEEIMLEK__CTOR_OFFSET UNITYSDK_OFFSET(0x12076B00)

inline static constexpr unsigned int NFAIEEIMLEK_TypeDefinitionIndex = 66035;

class NFAIEEIMLEK : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAIEEIMLEK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAIEEIMLEK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NFAIEEIMLEK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAIEEIMLEK_BNAEBGCGAEL_OFFSET))(this);
	}
};
