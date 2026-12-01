#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define BOJLEPFPBOB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17FF70E0)
#define BOJLEPFPBOB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17FF72B0)
#define BOJLEPFPBOB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17FF71B0)
#define BOJLEPFPBOB__CTOR_OFFSET UNITYSDK_OFFSET(0x17FF7210)

inline static constexpr unsigned int BOJLEPFPBOB_TypeDefinitionIndex = 82091;

class BOJLEPFPBOB : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJLEPFPBOB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJLEPFPBOB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BOJLEPFPBOB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJLEPFPBOB_BNAEBGCGAEL_OFFSET))(this);
	}
};
