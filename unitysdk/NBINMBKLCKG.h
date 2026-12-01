#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class LayoutElement; }
namespace UnityEngine::UI { class OutlineEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NBINMBKLCKG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14E911D0)
#define NBINMBKLCKG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14E910A0)
#define NBINMBKLCKG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14E90D60)
#define NBINMBKLCKG__CTOR_OFFSET UNITYSDK_OFFSET(0x14E911C0)

inline static constexpr unsigned int NBINMBKLCKG_TypeDefinitionIndex = 77840;

class NBINMBKLCKG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LGGHFLKEFCP; // 0x18
	::UnityEngine::UI::OutlineEx* JDNEEFEIBIA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ACEEBHABFPC; // 0x28
	::UnityEngine::UI::OutlineEx* FFFNCNEPGMA; // 0x30
	::UnityEngine::UI::LayoutElement* EAFKDGODHGK; // 0x38
	::UnityEngine::GameObject* ICEEFIFDLKF; // 0x40
	::FBHGBBPGIDE* JABGPOOPMEP; // 0x48
	::UnityEngine::RectTransform* NMMFMMAELKO; // 0x50
	::UnityEngine::GameObject* LOAFENFMMFD; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* PJJIPDLBOKL; // 0x60
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x68
	::UnityEngine::RectTransform* BLFACACMLJF; // 0x70
	::UnityEngine::UI::OutlineEx* EFIFDPPPJJM; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* EKAABAPHNNE; // 0x80
	::UnityEngine::RectTransform* KEGHOENFHEB; // 0x88
	::FBHGBBPGIDE* LNELOKIDLHK; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* ADCPCFHFFLI; // 0xA0
	::FBHGBBPGIDE* CEAENNBCAJF; // 0xA8
	::UnityEngine::UI::OutlineEx* LNLKLOAGDCK; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBINMBKLCKG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBINMBKLCKG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBINMBKLCKG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBINMBKLCKG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
