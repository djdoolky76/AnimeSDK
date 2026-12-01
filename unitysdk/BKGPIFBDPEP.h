#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define BKGPIFBDPEP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18462DA0)
#define BKGPIFBDPEP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18462FF0)
#define BKGPIFBDPEP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18462E70)
#define BKGPIFBDPEP__CTOR_OFFSET UNITYSDK_OFFSET(0x18462F50)

inline static constexpr unsigned int BKGPIFBDPEP_TypeDefinitionIndex = 75105;

class BKGPIFBDPEP : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGPIFBDPEP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGPIFBDPEP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BKGPIFBDPEP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGPIFBDPEP_BNAEBGCGAEL_OFFSET))(this);
	}
};
