#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define OMBPADGMKNM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1927E610)
#define OMBPADGMKNM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1927EA90)
#define OMBPADGMKNM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1927E6F0)
#define OMBPADGMKNM__CTOR_OFFSET UNITYSDK_OFFSET(0x1927E9A0)

inline static constexpr unsigned int OMBPADGMKNM_TypeDefinitionIndex = 88111;

class OMBPADGMKNM : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Boolean>* DMFOPLNNEHG; // 0x28
	::KELKHOPINGK_1<::System::Int32>* HOFBNCNJIGN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBPADGMKNM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBPADGMKNM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OMBPADGMKNM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBPADGMKNM_BNAEBGCGAEL_OFFSET))(this);
	}
};
