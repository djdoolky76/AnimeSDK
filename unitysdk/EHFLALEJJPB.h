#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define EHFLALEJJPB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1BABFA50)
#define EHFLALEJJPB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1BAC00B0)
#define EHFLALEJJPB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1BABFB30)
#define EHFLALEJJPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BABFFC0)

inline static constexpr unsigned int EHFLALEJJPB_TypeDefinitionIndex = 86022;

class EHFLALEJJPB : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* IMMBHFEIHOM; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* EJKCOFAJJIF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFLALEJJPB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFLALEJJPB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EHFLALEJJPB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFLALEJJPB_BNAEBGCGAEL_OFFSET))(this);
	}
};
