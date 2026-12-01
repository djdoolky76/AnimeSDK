#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ELMEABGPJEC_HHHFAJAMPHJ_EMKCEGCNOMN_OFFSET UNITYSDK_OFFSET(0x17193AA0)
#define ELMEABGPJEC_HHHFAJAMPHJ_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x17193A80)
#define ELMEABGPJEC_HHHFAJAMPHJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x171939E0)
#define ELMEABGPJEC_HHHFAJAMPHJ_KPKBGCJHEOB_OFFSET UNITYSDK_OFFSET(0x17193A90)
#define ELMEABGPJEC_HHHFAJAMPHJ_MCKPLMGOOCB_OFFSET UNITYSDK_OFFSET(0x171939D0)
#define ELMEABGPJEC_HHHFAJAMPHJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17193910)
#define ELMEABGPJEC_HHHFAJAMPHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x171939C0)

inline static constexpr unsigned int ELMEABGPJEC_HHHFAJAMPHJ_TypeDefinitionIndex = 67222;

class ELMEABGPJEC_HHHFAJAMPHJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _GJPLOBNFPMP_k__BackingField; // 0x18
	::MoleMole::UIGeneralButtonController* _NAGMBKKLNJD_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMEABGPJEC_HHHFAJAMPHJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELMEABGPJEC_HHHFAJAMPHJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void MCKPLMGOOCB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + ELMEABGPJEC_HHHFAJAMPHJ_MCKPLMGOOCB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELMEABGPJEC_HHHFAJAMPHJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HABMNJBCMPD()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMEABGPJEC_HHHFAJAMPHJ_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Void KPKBGCJHEOB(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + ELMEABGPJEC_HHHFAJAMPHJ_KPKBGCJHEOB_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIGeneralButtonController* EMKCEGCNOMN()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMEABGPJEC_HHHFAJAMPHJ_EMKCEGCNOMN_OFFSET))(this);
	}
};
