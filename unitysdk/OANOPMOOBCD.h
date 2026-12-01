#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define OANOPMOOBCD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12065F00)
#define OANOPMOOBCD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x120660D0)
#define OANOPMOOBCD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12065FD0)
#define OANOPMOOBCD__CTOR_OFFSET UNITYSDK_OFFSET(0x12066030)

inline static constexpr unsigned int OANOPMOOBCD_TypeDefinitionIndex = 46452;

class OANOPMOOBCD : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OANOPMOOBCD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OANOPMOOBCD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OANOPMOOBCD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OANOPMOOBCD_BNAEBGCGAEL_OFFSET))(this);
	}
};
