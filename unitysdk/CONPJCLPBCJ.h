#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define CONPJCLPBCJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x191DC310)
#define CONPJCLPBCJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x191DC630)
#define CONPJCLPBCJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x191DC360)
#define CONPJCLPBCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x191DC620)

inline static constexpr unsigned int CONPJCLPBCJ_TypeDefinitionIndex = 90968;

class CONPJCLPBCJ : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONPJCLPBCJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONPJCLPBCJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CONPJCLPBCJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONPJCLPBCJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
