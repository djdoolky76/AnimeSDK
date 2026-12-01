#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;

#define BPKJBDJPEEI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1540C250)
#define BPKJBDJPEEI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1540C840)
#define BPKJBDJPEEI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1540C2E0)
#define BPKJBDJPEEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1540C780)

inline static constexpr unsigned int BPKJBDJPEEI_TypeDefinitionIndex = 43963;

class BPKJBDJPEEI : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* KJKMEGBJKHF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKJBDJPEEI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKJBDJPEEI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BPKJBDJPEEI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKJBDJPEEI_BNAEBGCGAEL_OFFSET))(this);
	}
};
