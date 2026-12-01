#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define OFLGFAGBFCI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18A7FB60)
#define OFLGFAGBFCI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18A7FEF0)
#define OFLGFAGBFCI_HHDAKMCEKFM_OFFSET UNITYSDK_OFFSET(0x18A7FC60)
#define OFLGFAGBFCI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18A7FBF0)
#define OFLGFAGBFCI__CTOR_OFFSET UNITYSDK_OFFSET(0x18A7FE50)

inline static constexpr unsigned int OFLGFAGBFCI_TypeDefinitionIndex = 95441;

class OFLGFAGBFCI : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLGFAGBFCI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLGFAGBFCI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OFLGFAGBFCI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void HHDAKMCEKFM(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OFLGFAGBFCI_HHDAKMCEKFM_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLGFAGBFCI_BNAEBGCGAEL_OFFSET))(this);
	}
};
