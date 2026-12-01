#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define NLLIAACMEBL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14EC7710)
#define NLLIAACMEBL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14EC7920)
#define NLLIAACMEBL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14EC77E0)
#define NLLIAACMEBL__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC7880)

inline static constexpr unsigned int NLLIAACMEBL_TypeDefinitionIndex = 80641;

class NLLIAACMEBL : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLLIAACMEBL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLLIAACMEBL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NLLIAACMEBL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLLIAACMEBL_BNAEBGCGAEL_OFFSET))(this);
	}
};
