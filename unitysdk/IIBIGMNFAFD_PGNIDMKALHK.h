#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }

#define IIBIGMNFAFD_PGNIDMKALHK_NACNGJACICF_OFFSET UNITYSDK_OFFSET(0x18A39A10)
#define IIBIGMNFAFD_PGNIDMKALHK_NJEHNFDEINA_OFFSET UNITYSDK_OFFSET(0x18A39A00)
#define IIBIGMNFAFD_PGNIDMKALHK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18A398A0)
#define IIBIGMNFAFD_PGNIDMKALHK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A39800)
#define IIBIGMNFAFD_PGNIDMKALHK__CTOR_OFFSET UNITYSDK_OFFSET(0x18A39970)

inline static constexpr unsigned int IIBIGMNFAFD_PGNIDMKALHK_TypeDefinitionIndex = 85817;

class IIBIGMNFAFD_PGNIDMKALHK : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* CADFKNKDBHE; // 0x0
	::MoleMole::UIGeneralButtonController* _MONJAKIABCI_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBIGMNFAFD_PGNIDMKALHK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIBIGMNFAFD_PGNIDMKALHK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::MoleMole::UIGeneralButtonController* NJEHNFDEINA()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBIGMNFAFD_PGNIDMKALHK_NJEHNFDEINA_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBIGMNFAFD_PGNIDMKALHK_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void NACNGJACICF(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + IIBIGMNFAFD_PGNIDMKALHK_NACNGJACICF_OFFSET))(this, HNKPIJBBEMN);
	}
};
