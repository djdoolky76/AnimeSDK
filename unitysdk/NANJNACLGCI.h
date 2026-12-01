#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define NANJNACLGCI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x10D66CA0)
#define NANJNACLGCI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x10D67060)
#define NANJNACLGCI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x10D66D30)
#define NANJNACLGCI__CTOR_OFFSET UNITYSDK_OFFSET(0x10D66FC0)

inline static constexpr unsigned int NANJNACLGCI_TypeDefinitionIndex = 42173;

class NANJNACLGCI : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* ICOHNNMCABP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NANJNACLGCI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NANJNACLGCI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NANJNACLGCI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NANJNACLGCI_BNAEBGCGAEL_OFFSET))(this);
	}
};
