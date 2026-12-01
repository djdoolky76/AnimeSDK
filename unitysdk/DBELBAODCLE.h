#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define DBELBAODCLE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17055540)
#define DBELBAODCLE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x170557B0)
#define DBELBAODCLE_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x17055640)
#define DBELBAODCLE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x170555D0)
#define DBELBAODCLE__CTOR_OFFSET UNITYSDK_OFFSET(0x17055710)

inline static constexpr unsigned int DBELBAODCLE_TypeDefinitionIndex = 81847;

class DBELBAODCLE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* EJEOINNDPAK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBELBAODCLE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBELBAODCLE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DBELBAODCLE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBELBAODCLE_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DBELBAODCLE_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
