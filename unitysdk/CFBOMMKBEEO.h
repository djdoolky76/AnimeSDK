#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CFBOMMKBEEO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x183740F0)
#define CFBOMMKBEEO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18374370)
#define CFBOMMKBEEO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x183741C0)
#define CFBOMMKBEEO__CTOR_OFFSET UNITYSDK_OFFSET(0x18374280)

inline static constexpr unsigned int CFBOMMKBEEO_TypeDefinitionIndex = 68261;

class CFBOMMKBEEO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBOMMKBEEO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBOMMKBEEO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CFBOMMKBEEO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBOMMKBEEO_BNAEBGCGAEL_OFFSET))(this);
	}
};
