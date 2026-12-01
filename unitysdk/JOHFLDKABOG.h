#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define JOHFLDKABOG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17894E10)
#define JOHFLDKABOG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17895080)
#define JOHFLDKABOG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17894EA0)
#define JOHFLDKABOG__CTOR_OFFSET UNITYSDK_OFFSET(0x17894FE0)

inline static constexpr unsigned int JOHFLDKABOG_TypeDefinitionIndex = 80179;

class JOHFLDKABOG : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* HHMBGIMFJBK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOHFLDKABOG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOHFLDKABOG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JOHFLDKABOG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOHFLDKABOG_BNAEBGCGAEL_OFFSET))(this);
	}
};
