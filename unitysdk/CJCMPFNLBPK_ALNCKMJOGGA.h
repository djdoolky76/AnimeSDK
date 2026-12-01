#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define CJCMPFNLBPK_ALNCKMJOGGA_AAABFLAFLAN_OFFSET UNITYSDK_OFFSET(0x17BDC940)
#define CJCMPFNLBPK_ALNCKMJOGGA_EMKCEGCNOMN_OFFSET UNITYSDK_OFFSET(0x17BDCA00)
#define CJCMPFNLBPK_ALNCKMJOGGA_FGHCOEKOEIA_OFFSET UNITYSDK_OFFSET(0x17BDC9F0)
#define CJCMPFNLBPK_ALNCKMJOGGA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BDC950)
#define CJCMPFNLBPK_ALNCKMJOGGA_KPKBGCJHEOB_OFFSET UNITYSDK_OFFSET(0x17BDCA10)
#define CJCMPFNLBPK_ALNCKMJOGGA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BDC880)
#define CJCMPFNLBPK_ALNCKMJOGGA__CTOR_OFFSET UNITYSDK_OFFSET(0x17BDC930)

inline static constexpr unsigned int CJCMPFNLBPK_ALNCKMJOGGA_TypeDefinitionIndex = 54317;

class CJCMPFNLBPK_ALNCKMJOGGA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButton* _NAGMBKKLNJD_k__BackingField; // 0x18
	::UnityEngine::GameObject* _PBLIBBGOFHM_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCMPFNLBPK_ALNCKMJOGGA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJCMPFNLBPK_ALNCKMJOGGA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::GameObject* AAABFLAFLAN()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCMPFNLBPK_ALNCKMJOGGA_AAABFLAFLAN_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJCMPFNLBPK_ALNCKMJOGGA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void FGHCOEKOEIA(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CJCMPFNLBPK_ALNCKMJOGGA_FGHCOEKOEIA_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UITabButton* EMKCEGCNOMN()
	{
		return ((::UnityEngine::UI::Extension::UITabButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCMPFNLBPK_ALNCKMJOGGA_EMKCEGCNOMN_OFFSET))(this);
	}

	::System::Void KPKBGCJHEOB(::UnityEngine::UI::Extension::UITabButton* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITabButton*))((::PBYTE)hIl2Cpp + CJCMPFNLBPK_ALNCKMJOGGA_KPKBGCJHEOB_OFFSET))(this, HNKPIJBBEMN);
	}
};
