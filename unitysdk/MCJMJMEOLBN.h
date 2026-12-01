#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define MCJMJMEOLBN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15F446D0)
#define MCJMJMEOLBN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15F44970)
#define MCJMJMEOLBN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15F447A0)
#define MCJMJMEOLBN__CTOR_OFFSET UNITYSDK_OFFSET(0x15F448D0)

inline static constexpr unsigned int MCJMJMEOLBN_TypeDefinitionIndex = 72769;

class MCJMJMEOLBN : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCJMJMEOLBN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCJMJMEOLBN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MCJMJMEOLBN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCJMJMEOLBN_BNAEBGCGAEL_OFFSET))(this);
	}
};
