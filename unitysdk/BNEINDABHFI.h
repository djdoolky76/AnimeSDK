#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define BNEINDABHFI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x126C11D0)
#define BNEINDABHFI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x126C1440)
#define BNEINDABHFI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x126C1260)
#define BNEINDABHFI__CTOR_OFFSET UNITYSDK_OFFSET(0x126C13A0)

inline static constexpr unsigned int BNEINDABHFI_TypeDefinitionIndex = 60134;

class BNEINDABHFI : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* CPIMEOOIKMM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEINDABHFI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEINDABHFI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BNEINDABHFI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEINDABHFI_BNAEBGCGAEL_OFFSET))(this);
	}
};
