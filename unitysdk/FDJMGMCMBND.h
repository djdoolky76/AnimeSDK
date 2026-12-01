#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;

#define FDJMGMCMBND_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1ACAA3E0)
#define FDJMGMCMBND_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15CC0E10)
#define FDJMGMCMBND_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1ACAA4B0)
#define FDJMGMCMBND__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACAA630)

inline static constexpr unsigned int FDJMGMCMBND_TypeDefinitionIndex = 68124;

class FDJMGMCMBND : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::NAKBMNEBOEM* CODNAKKAIEC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDJMGMCMBND__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDJMGMCMBND_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FDJMGMCMBND_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDJMGMCMBND_BNAEBGCGAEL_OFFSET))(this);
	}
};
