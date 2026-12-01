#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define BJCHLJHPBBP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1779F5D0)
#define BJCHLJHPBBP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1779F7B0)
#define BJCHLJHPBBP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1779F660)
#define BJCHLJHPBBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1779F710)

inline static constexpr unsigned int BJCHLJHPBBP_TypeDefinitionIndex = 64757;

class BJCHLJHPBBP : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCHLJHPBBP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCHLJHPBBP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BJCHLJHPBBP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCHLJHPBBP_BNAEBGCGAEL_OFFSET))(this);
	}
};
