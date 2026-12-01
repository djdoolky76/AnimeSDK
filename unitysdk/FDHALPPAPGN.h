#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define FDHALPPAPGN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16CA1A70)
#define FDHALPPAPGN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16CA1DC0)
#define FDHALPPAPGN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16CA1B40)
#define FDHALPPAPGN__CTOR_OFFSET UNITYSDK_OFFSET(0x16CA1D20)

inline static constexpr unsigned int FDHALPPAPGN_TypeDefinitionIndex = 57081;

class FDHALPPAPGN : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDHALPPAPGN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDHALPPAPGN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FDHALPPAPGN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDHALPPAPGN_BNAEBGCGAEL_OFFSET))(this);
	}
};
