#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class HPJKMAGHPPF;

#define HDJOKJKPIDE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15FEDD50)
#define HDJOKJKPIDE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15FEE010)
#define HDJOKJKPIDE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15FEDDE0)
#define HDJOKJKPIDE_MGLKFDMCAGN_OFFSET UNITYSDK_OFFSET(0x15FEDE30)
#define HDJOKJKPIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x15FEDFD0)

inline static constexpr unsigned int HDJOKJKPIDE_TypeDefinitionIndex = 85139;

class HDJOKJKPIDE : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJOKJKPIDE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJOKJKPIDE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HDJOKJKPIDE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void MGLKFDMCAGN(::HPJKMAGHPPF* PDDCNMKGMCP)
	{
		return ((::System::Void(*)(::HPJKMAGHPPF*))((::PBYTE)hIl2Cpp + HDJOKJKPIDE_MGLKFDMCAGN_OFFSET))(PDDCNMKGMCP);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJOKJKPIDE_BNAEBGCGAEL_OFFSET))(this);
	}
};
