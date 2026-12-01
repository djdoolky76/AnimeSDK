#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define DAEFNKEBDIF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x142E0E30)
#define DAEFNKEBDIF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x142E11B0)
#define DAEFNKEBDIF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x142E0F00)
#define DAEFNKEBDIF__CTOR_OFFSET UNITYSDK_OFFSET(0x142E1110)

inline static constexpr unsigned int DAEFNKEBDIF_TypeDefinitionIndex = 54173;

class DAEFNKEBDIF : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEFNKEBDIF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEFNKEBDIF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DAEFNKEBDIF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEFNKEBDIF_BNAEBGCGAEL_OFFSET))(this);
	}
};
