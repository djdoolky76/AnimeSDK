#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define OMAECPJLHGE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19582D70)
#define OMAECPJLHGE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19583280)
#define OMAECPJLHGE_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x19582E70)
#define OMAECPJLHGE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19582E00)
#define OMAECPJLHGE__CTOR_OFFSET UNITYSDK_OFFSET(0x195831E0)

inline static constexpr unsigned int OMAECPJLHGE_TypeDefinitionIndex = 66979;

class OMAECPJLHGE : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAECPJLHGE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAECPJLHGE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OMAECPJLHGE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAECPJLHGE_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean INFPHDFDNAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAECPJLHGE_INFPHDFDNAK_OFFSET))(this);
	}
};
