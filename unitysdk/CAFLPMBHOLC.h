#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define CAFLPMBHOLC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x177C8020)
#define CAFLPMBHOLC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x177C82C0)
#define CAFLPMBHOLC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x177C80F0)
#define CAFLPMBHOLC__CTOR_OFFSET UNITYSDK_OFFSET(0x177C8220)

inline static constexpr unsigned int CAFLPMBHOLC_TypeDefinitionIndex = 75424;

class CAFLPMBHOLC : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAFLPMBHOLC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAFLPMBHOLC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CAFLPMBHOLC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAFLPMBHOLC_BNAEBGCGAEL_OFFSET))(this);
	}
};
