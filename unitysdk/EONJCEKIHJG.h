#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define EONJCEKIHJG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16130570)
#define EONJCEKIHJG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16130750)
#define EONJCEKIHJG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16130600)
#define EONJCEKIHJG__CTOR_OFFSET UNITYSDK_OFFSET(0x161306B0)

inline static constexpr unsigned int EONJCEKIHJG_TypeDefinitionIndex = 49141;

class EONJCEKIHJG : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* GPPMIIIPDHN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJCEKIHJG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJCEKIHJG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EONJCEKIHJG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJCEKIHJG_BNAEBGCGAEL_OFFSET))(this);
	}
};
