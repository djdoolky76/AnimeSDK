#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }

#define FFAGPGGCDEB_CODPKGIPKME_DMKMJPCLOID_OFFSET UNITYSDK_OFFSET(0x184D4960)
#define FFAGPGGCDEB_CODPKGIPKME_ECBNABHKDJK_OFFSET UNITYSDK_OFFSET(0x184D4980)
#define FFAGPGGCDEB_CODPKGIPKME_HEOKCFHNKOJ_OFFSET UNITYSDK_OFFSET(0x184D4970)
#define FFAGPGGCDEB_CODPKGIPKME_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x184D4790)
#define FFAGPGGCDEB_CODPKGIPKME_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x184D46E0)
#define FFAGPGGCDEB_CODPKGIPKME_POAIKPEGNKB_OFFSET UNITYSDK_OFFSET(0x184D4990)
#define FFAGPGGCDEB_CODPKGIPKME__CTOR_OFFSET UNITYSDK_OFFSET(0x184D48D0)

inline static constexpr unsigned int FFAGPGGCDEB_CODPKGIPKME_TypeDefinitionIndex = 73180;

class FFAGPGGCDEB_CODPKGIPKME : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* GADIKGHBGED; // 0x0
	// static const ::System::String* EIEBIDMAPHG; // 0x0
	::MoleMole::UIGeneralButtonController* _FHAMGHFDBCM_k__BackingField; // 0x28
	::MoleMole::UIGeneralButtonController* _DJLINMPBPJF_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_CODPKGIPKME__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_CODPKGIPKME_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_CODPKGIPKME_PBHNDPLMOKE_OFFSET))(this);
	}

	::MoleMole::UIGeneralButtonController* DMKMJPCLOID()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_CODPKGIPKME_DMKMJPCLOID_OFFSET))(this);
	}

	::MoleMole::UIGeneralButtonController* HEOKCFHNKOJ()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_CODPKGIPKME_HEOKCFHNKOJ_OFFSET))(this);
	}

	::System::Void ECBNABHKDJK(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_CODPKGIPKME_ECBNABHKDJK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void POAIKPEGNKB(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_CODPKGIPKME_POAIKPEGNKB_OFFSET))(this, HNKPIJBBEMN);
	}
};
