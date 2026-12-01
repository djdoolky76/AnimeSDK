#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define DPDMMNFGAMJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1965E660)
#define DPDMMNFGAMJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1965E900)
#define DPDMMNFGAMJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1965E730)
#define DPDMMNFGAMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1965E860)

inline static constexpr unsigned int DPDMMNFGAMJ_TypeDefinitionIndex = 68858;

class DPDMMNFGAMJ : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDMMNFGAMJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDMMNFGAMJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DPDMMNFGAMJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDMMNFGAMJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
