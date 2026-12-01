#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_KKHOJENCKFM.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"

namespace System { class String; }

#define NJDEFIMFIKG_ABGLLPLGDCC_OFFSET UNITYSDK_OFFSET(0x117D0B00)
#define NJDEFIMFIKG_BMNLNCEPPHL_OFFSET UNITYSDK_OFFSET(0x117D0600)
#define NJDEFIMFIKG_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x117D0940)
#define NJDEFIMFIKG_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x117D09E0)
#define NJDEFIMFIKG_JPCICNGICOL_OFFSET UNITYSDK_OFFSET(0x117D0670)
#define NJDEFIMFIKG__CTOR_OFFSET UNITYSDK_OFFSET(0x117D05E0)

inline static constexpr unsigned int NJDEFIMFIKG_TypeDefinitionIndex = 56719;

class NJDEFIMFIKG : public ::FINBKLLLFJO_KKHOJENCKFM
{
public:
	::System::String* GFNEKGBEJMI; // 0x28
	::System::Int32 JHLLCAGKPOI; // 0x30
	::MoleMole::Config::ValueCompareType ILHONODEILJ; // 0x34

	::System::Void _ctor(::System::String* KIHDDPHBIFG, ::MoleMole::Config::ValueCompareType CDBBHCDIIOA, ::System::Int32 CLNKOJJBIHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ValueCompareType, ::System::Int32))((::PBYTE)hIl2Cpp + NJDEFIMFIKG__CTOR_OFFSET))(this, KIHDDPHBIFG, CDBBHCDIIOA, CLNKOJJBIHM);
	}

	::System::Int32 BMNLNCEPPHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDEFIMFIKG_BMNLNCEPPHL_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDEFIMFIKG_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDEFIMFIKG_HHBAKEHKMJB_OFFSET))(this);
	}

	::System::Boolean JPCICNGICOL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDEFIMFIKG_JPCICNGICOL_OFFSET))(this);
	}

	::System::Int32 ABGLLPLGDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDEFIMFIKG_ABGLLPLGDCC_OFFSET))(this);
	}
};
