#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NKELBDHEJJG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x170267B0)
#define NKELBDHEJJG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17026B70)
#define NKELBDHEJJG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17026880)
#define NKELBDHEJJG__CTOR_OFFSET UNITYSDK_OFFSET(0x17026A80)

inline static constexpr unsigned int NKELBDHEJJG_TypeDefinitionIndex = 57798;

class NKELBDHEJJG : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* PABNIENOFKM; // 0x18
	::PALBHFKANAL_1<::System::String*>* HPOGBHEKMEI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKELBDHEJJG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKELBDHEJJG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NKELBDHEJJG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKELBDHEJJG_BNAEBGCGAEL_OFFSET))(this);
	}
};
