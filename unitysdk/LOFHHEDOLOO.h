#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define LOFHHEDOLOO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11D59C80)
#define LOFHHEDOLOO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11D59FA0)
#define LOFHHEDOLOO_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x11D59D60)
#define LOFHHEDOLOO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11D59D10)
#define LOFHHEDOLOO__CTOR_OFFSET UNITYSDK_OFFSET(0x11D59F00)

inline static constexpr unsigned int LOFHHEDOLOO_TypeDefinitionIndex = 43769;

class LOFHHEDOLOO : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* PFFFKKBIBJF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFHHEDOLOO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFHHEDOLOO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LOFHHEDOLOO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFHHEDOLOO_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LOFHHEDOLOO_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
