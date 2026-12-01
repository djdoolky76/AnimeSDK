#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define MAMMHIDEMFG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13F6AF50)
#define MAMMHIDEMFG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13F6B520)
#define MAMMHIDEMFG_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x13F6B060)
#define MAMMHIDEMFG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13F6AFE0)
#define MAMMHIDEMFG__CTOR_OFFSET UNITYSDK_OFFSET(0x13F6B480)

inline static constexpr unsigned int MAMMHIDEMFG_TypeDefinitionIndex = 84098;

class MAMMHIDEMFG : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMMHIDEMFG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMMHIDEMFG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MAMMHIDEMFG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMMHIDEMFG_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean INFPHDFDNAK(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MAMMHIDEMFG_INFPHDFDNAK_OFFSET))(this, AADBGMDGJPB);
	}
};
