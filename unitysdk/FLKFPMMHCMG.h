#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define FLKFPMMHCMG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15746090)
#define FLKFPMMHCMG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x157466B0)
#define FLKFPMMHCMG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x157462A0)
#define FLKFPMMHCMG__CTOR_OFFSET UNITYSDK_OFFSET(0x15746510)

inline static constexpr unsigned int FLKFPMMHCMG_TypeDefinitionIndex = 40650;

class FLKFPMMHCMG : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Boolean>* IAJCPJPHIMB; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* JHHKNKCGMGK; // 0x30
	::KELKHOPINGK_1<::System::Boolean>* FDMMBLDNDEC; // 0x38
	::KELKHOPINGK_1<::System::Boolean>* OGIBCJALCHH; // 0x40
	::KELKHOPINGK_1<::System::Boolean>* KKPEBMDKOAA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLKFPMMHCMG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLKFPMMHCMG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FLKFPMMHCMG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLKFPMMHCMG_BNAEBGCGAEL_OFFSET))(this);
	}
};
