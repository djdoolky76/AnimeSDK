#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define PFFOPOBPBFF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14A828F0)
#define PFFOPOBPBFF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14A82AA0)
#define PFFOPOBPBFF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14A82980)
#define PFFOPOBPBFF__CTOR_OFFSET UNITYSDK_OFFSET(0x14A82A00)

inline static constexpr unsigned int PFFOPOBPBFF_TypeDefinitionIndex = 46124;

class PFFOPOBPBFF : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Boolean>* IIOICKBAGCO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFOPOBPBFF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFOPOBPBFF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PFFOPOBPBFF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFOPOBPBFF_BNAEBGCGAEL_OFFSET))(this);
	}
};
