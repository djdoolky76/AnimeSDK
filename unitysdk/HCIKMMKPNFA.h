#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }

#define HCIKMMKPNFA_CPIIKHMDJFI_OFFSET UNITYSDK_OFFSET(0x15FE7C60)
#define HCIKMMKPNFA_EMAJCCMDBNL_OFFSET UNITYSDK_OFFSET(0x15FE7C80)
#define HCIKMMKPNFA_KOJFAAKFOIL_OFFSET UNITYSDK_OFFSET(0x15FE7C50)
#define HCIKMMKPNFA_LFFJJIELLAK_OFFSET UNITYSDK_OFFSET(0x15FE7C70)
#define HCIKMMKPNFA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15FE7A00)
#define HCIKMMKPNFA_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15FE7A80)
#define HCIKMMKPNFA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FE78A0)
#define HCIKMMKPNFA__CTOR_OFFSET UNITYSDK_OFFSET(0x15FE7BC0)

inline static constexpr unsigned int HCIKMMKPNFA_TypeDefinitionIndex = 47468;

class HCIKMMKPNFA : public ::HMFKLNIKKFM
{
public:
	::FBHGBBPGIDE* _AJBDPGEKBNP_k__BackingField; // 0x28
	::MoleMole::UIGeneralButtonController* _PMILMICFNIM_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIKMMKPNFA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HCIKMMKPNFA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIKMMKPNFA_OOMHGIGLFKE_OFFSET))(this);
	}

	::MoleMole::UIGeneralButtonController* KOJFAAKFOIL()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIKMMKPNFA_KOJFAAKFOIL_OFFSET))(this);
	}

	::FBHGBBPGIDE* CPIIKHMDJFI()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIKMMKPNFA_CPIIKHMDJFI_OFFSET))(this);
	}

	::System::Void LFFJJIELLAK(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + HCIKMMKPNFA_LFFJJIELLAK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIKMMKPNFA_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void EMAJCCMDBNL(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + HCIKMMKPNFA_EMAJCCMDBNL_OFFSET))(this, HNKPIJBBEMN);
	}
};
