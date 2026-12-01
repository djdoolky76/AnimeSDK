#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AFHONALLMMN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1992B7A0)
#define AFHONALLMMN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1992B5D0)
#define AFHONALLMMN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1992B150)
#define AFHONALLMMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1992B790)

inline static constexpr unsigned int AFHONALLMMN_TypeDefinitionIndex = 84567;

class AFHONALLMMN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x18
	::UnityEngine::RectTransform* CPELJNELJFP; // 0x20
	::UnityEngine::UI::Image* PMCDAAAHMMC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BLLKHGFFHHF; // 0x30
	::UnityEngine::UI::Text* DLCLJGNHEOJ; // 0x38
	::MonoUITableScrollV2* BBIIHFALJLN; // 0x40
	::FBHGBBPGIDE* CPFNLMPLNBF; // 0x48
	::UnityEngine::UI::Image* ELDNHFGMING; // 0x50
	::FBHGBBPGIDE* CHAIDABPFIN; // 0x58
	::UnityEngine::GameObject* AKHPOEKOKIC; // 0x60
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x68
	::UnityEngine::GameObject* BELICPPJFOA; // 0x70
	::UnityEngine::GameObject* FNBEDJLKPFC; // 0x78
	::MoleMole::UIGeneralButtonController* HHFFGLKBECG; // 0x80
	::EBCLJGKEICM* FAABEHPDLLC; // 0x88
	::UnityEngine::UI::Image* LDLIMCANGPP; // 0x90
	::MoleMole::MonoGamepadCustomList* GNNCMNDGCJE; // 0x98
	::EBCLJGKEICM* PGALCGEAKLE; // 0xA0
	::EBCLJGKEICM* LLKMOJFLNMH; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0xB0
	::EBCLJGKEICM* NCBPOLMJKGL; // 0xB8
	::MoleMole::MonoGamepadModule* OFDEBJCADAI; // 0xC0
	::UnityEngine::UI::Image* LKPONDFMJHJ; // 0xC8
	::UnityEngine::UI::Text* HBECBIHICJP; // 0xD0
	::UnityEngine::UI::Text* HBOLIBNHKLO; // 0xD8
	::MoleMole::UIGeneralButtonController* OEDGAODKAJI; // 0xE0
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0xE8
	::UnityEngine::GameObject* MDFCPIOFDFN; // 0xF0
	::UnityEngine::UI::Text* POPCANBJHBB; // 0xF8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHONALLMMN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFHONALLMMN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHONALLMMN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFHONALLMMN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
