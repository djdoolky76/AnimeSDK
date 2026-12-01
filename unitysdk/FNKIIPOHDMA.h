#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define FNKIIPOHDMA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1BFD3DC0)
#define FNKIIPOHDMA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1BFD4060)
#define FNKIIPOHDMA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1BFD3E90)
#define FNKIIPOHDMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFD3FC0)

inline static constexpr unsigned int FNKIIPOHDMA_TypeDefinitionIndex = 78022;

class FNKIIPOHDMA : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKIIPOHDMA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKIIPOHDMA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FNKIIPOHDMA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKIIPOHDMA_BNAEBGCGAEL_OFFSET))(this);
	}
};
