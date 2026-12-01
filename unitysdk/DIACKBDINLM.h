#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define DIACKBDINLM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15BC19C0)
#define DIACKBDINLM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15BC1AC0)
#define DIACKBDINLM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15BC1A10)
#define DIACKBDINLM__CTOR_OFFSET UNITYSDK_OFFSET(0x15BC1AB0)

inline static constexpr unsigned int DIACKBDINLM_TypeDefinitionIndex = 52761;

class DIACKBDINLM : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIACKBDINLM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIACKBDINLM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DIACKBDINLM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIACKBDINLM_BNAEBGCGAEL_OFFSET))(this);
	}
};
