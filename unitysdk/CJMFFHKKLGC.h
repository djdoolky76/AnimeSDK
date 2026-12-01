#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define CJMFFHKKLGC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x167BA050)
#define CJMFFHKKLGC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x167BA270)
#define CJMFFHKKLGC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x167BA120)
#define CJMFFHKKLGC__CTOR_OFFSET UNITYSDK_OFFSET(0x167BA1D0)

inline static constexpr unsigned int CJMFFHKKLGC_TypeDefinitionIndex = 59115;

class CJMFFHKKLGC : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMFFHKKLGC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMFFHKKLGC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CJMFFHKKLGC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMFFHKKLGC_BNAEBGCGAEL_OFFSET))(this);
	}
};
