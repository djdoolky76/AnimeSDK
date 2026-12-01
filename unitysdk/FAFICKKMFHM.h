#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define FAFICKKMFHM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1BAFF110)
#define FAFICKKMFHM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1BAFF220)
#define FAFICKKMFHM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1BAFF160)
#define FAFICKKMFHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAFF210)

inline static constexpr unsigned int FAFICKKMFHM_TypeDefinitionIndex = 65658;

class FAFICKKMFHM : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFICKKMFHM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFICKKMFHM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FAFICKKMFHM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFICKKMFHM_BNAEBGCGAEL_OFFSET))(this);
	}
};
