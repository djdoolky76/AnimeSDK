#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define EGJFMKGIEGK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12F146D0)
#define EGJFMKGIEGK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12F14BD0)
#define EGJFMKGIEGK_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x12F147D0)
#define EGJFMKGIEGK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12F14760)
#define EGJFMKGIEGK__CTOR_OFFSET UNITYSDK_OFFSET(0x12F14B30)

inline static constexpr unsigned int EGJFMKGIEGK_TypeDefinitionIndex = 94357;

class EGJFMKGIEGK : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGJFMKGIEGK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGJFMKGIEGK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EGJFMKGIEGK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean INFPHDFDNAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGJFMKGIEGK_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGJFMKGIEGK_BNAEBGCGAEL_OFFSET))(this);
	}
};
