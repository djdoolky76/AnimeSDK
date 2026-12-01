#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define HCDKPJFGNJD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x173C8240)
#define HCDKPJFGNJD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x173C84C0)
#define HCDKPJFGNJD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x173C8320)
#define HCDKPJFGNJD__CTOR_OFFSET UNITYSDK_OFFSET(0x173C83D0)

inline static constexpr unsigned int HCDKPJFGNJD_TypeDefinitionIndex = 69406;

class HCDKPJFGNJD : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Int32>* OPOFDMMLMAN; // 0x28
	::PALBHFKANAL_1<::System::Int32>* NBMONNHOBAM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCDKPJFGNJD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCDKPJFGNJD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HCDKPJFGNJD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCDKPJFGNJD_BNAEBGCGAEL_OFFSET))(this);
	}
};
