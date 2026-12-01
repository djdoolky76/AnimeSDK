#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define FNIEBDDIJII_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EBFCC0)
#define FNIEBDDIJII_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18EBFB40)
#define FNIEBDDIJII_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EBF760)
#define FNIEBDDIJII__CTOR_OFFSET UNITYSDK_OFFSET(0x18EBFCB0)

inline static constexpr unsigned int FNIEBDDIJII_TypeDefinitionIndex = 75986;

class FNIEBDDIJII : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x18
	::UnityEngine::UI::Text* BFLBIDCIOKG; // 0x20
	::UnityEngine::Transform* MHBJNIKKFHD; // 0x28
	::UnityEngine::UI::Text* PGLEGMLIHAB; // 0x30
	::UnityEngine::Transform* HEGNCKJNNCC; // 0x38
	::EBCLJGKEICM* FGBFINPMBNP; // 0x40
	::UnityEngine::UI::Text* OFAMJFNCHEM; // 0x48
	::UnityEngine::GameObject* AHCMIFLIAOM; // 0x50
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x58
	::MonoUITableScrollV2* HIHOGAOJPKN; // 0x60
	::FBHGBBPGIDE* GMOFGHDDOKJ; // 0x68
	::UnityEngine::UI::Text* JDJMEIPKNJC; // 0x70
	::MonoUITableScrollV2* KIFKPNFBGHC; // 0x78
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0x80
	::UnityEngine::GameObject* FMBAMPAGOKB; // 0x88
	::UnityEngine::GameObject* GJKHJPAOGEM; // 0x90
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x98
	::UnityEngine::GameObject* NKLMHBCJJCM; // 0xA0
	::EBCLJGKEICM* NFEBFHMEKHK; // 0xA8
	::EBCLJGKEICM* PIJPIMNMHPK; // 0xB0
	::UnityEngine::UI::Text* FGDJBPCOCMB; // 0xB8
	::UnityEngine::UI::Text* KPPBDOEDEKF; // 0xC0
	::UnityEngine::UI::Text* AANGAEDBICD; // 0xC8
	::MoleMole::MonoGamepadModule* BCLKIKLIDJB; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIEBDDIJII__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNIEBDDIJII_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNIEBDDIJII_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIEBDDIJII_OOMHGIGLFKE_OFFSET))(this);
	}
};
