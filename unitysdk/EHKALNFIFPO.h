#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define EHKALNFIFPO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x156AC400)
#define EHKALNFIFPO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x156AC730)
#define EHKALNFIFPO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x156AC490)
#define EHKALNFIFPO__CTOR_OFFSET UNITYSDK_OFFSET(0x156AC690)

inline static constexpr unsigned int EHKALNFIFPO_TypeDefinitionIndex = 48684;

class EHKALNFIFPO : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKALNFIFPO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKALNFIFPO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EHKALNFIFPO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKALNFIFPO_BNAEBGCGAEL_OFFSET))(this);
	}
};
