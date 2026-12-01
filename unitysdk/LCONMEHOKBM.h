#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define LCONMEHOKBM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x135DE8A0)
#define LCONMEHOKBM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x135DE950)
#define LCONMEHOKBM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x135DE8F0)
#define LCONMEHOKBM__CTOR_OFFSET UNITYSDK_OFFSET(0x135DE940)

inline static constexpr unsigned int LCONMEHOKBM_TypeDefinitionIndex = 94197;

class LCONMEHOKBM : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCONMEHOKBM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCONMEHOKBM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LCONMEHOKBM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCONMEHOKBM_BNAEBGCGAEL_OFFSET))(this);
	}
};
