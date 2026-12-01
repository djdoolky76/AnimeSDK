#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_KKHOJENCKFM.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"

namespace System { class String; }

#define IBBBKOPJICH_ABGLLPLGDCC_OFFSET UNITYSDK_OFFSET(0x166A6240)
#define IBBBKOPJICH_BMNLNCEPPHL_OFFSET UNITYSDK_OFFSET(0x166A6150)
#define IBBBKOPJICH_CKDIMMGDIFN_OFFSET UNITYSDK_OFFSET(0x166A5F60)
#define IBBBKOPJICH_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x166A61A0)
#define IBBBKOPJICH_DEJBMLGBPOM_OFFSET UNITYSDK_OFFSET(0x166A5F20)
#define IBBBKOPJICH_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x166A62D0)
#define IBBBKOPJICH__CTOR_OFFSET UNITYSDK_OFFSET(0x166A5F00)

inline static constexpr unsigned int IBBBKOPJICH_TypeDefinitionIndex = 48534;

class IBBBKOPJICH : public ::FINBKLLLFJO_KKHOJENCKFM
{
public:
	::System::String* LDCMOEEDMDB; // 0x28
	::MoleMole::Config::ValueCompareType ILHONODEILJ; // 0x30
	::System::Single JHLLCAGKPOI; // 0x34

	::System::Void _ctor(::System::String* HIJLHPNLMLM, ::MoleMole::Config::ValueCompareType CDBBHCDIIOA, ::System::Single CLNKOJJBIHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ValueCompareType, ::System::Single))((::PBYTE)hIl2Cpp + IBBBKOPJICH__CTOR_OFFSET))(this, HIJLHPNLMLM, CDBBHCDIIOA, CLNKOJJBIHM);
	}

	::System::Boolean DEJBMLGBPOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBBKOPJICH_DEJBMLGBPOM_OFFSET))(this);
	}

	::System::Void CKDIMMGDIFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBBKOPJICH_CKDIMMGDIFN_OFFSET))(this);
	}

	::System::Int32 BMNLNCEPPHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBBKOPJICH_BMNLNCEPPHL_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBBKOPJICH_COOGBFAIECB_OFFSET))(this);
	}

	::System::Int32 ABGLLPLGDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBBKOPJICH_ABGLLPLGDCC_OFFSET))(this);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBBKOPJICH_HHBAKEHKMJB_OFFSET))(this);
	}
};
