#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define GFOJKDJIAIP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13C10FB0)
#define GFOJKDJIAIP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13C11360)
#define GFOJKDJIAIP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13C11080)
#define GFOJKDJIAIP__CTOR_OFFSET UNITYSDK_OFFSET(0x13C112C0)

inline static constexpr unsigned int GFOJKDJIAIP_TypeDefinitionIndex = 74000;

class GFOJKDJIAIP : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOJKDJIAIP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOJKDJIAIP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GFOJKDJIAIP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOJKDJIAIP_BNAEBGCGAEL_OFFSET))(this);
	}
};
