#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define NMKGGFEEJAP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x141042C0)
#define NMKGGFEEJAP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14104630)
#define NMKGGFEEJAP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x141043A0)
#define NMKGGFEEJAP__CTOR_OFFSET UNITYSDK_OFFSET(0x14104540)

inline static constexpr unsigned int NMKGGFEEJAP_TypeDefinitionIndex = 41967;

class NMKGGFEEJAP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* AFAPIJJIADN; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* FGAIPOOLCAE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKGGFEEJAP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKGGFEEJAP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NMKGGFEEJAP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKGGFEEJAP_BNAEBGCGAEL_OFFSET))(this);
	}
};
