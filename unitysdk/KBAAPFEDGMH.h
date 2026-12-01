#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define KBAAPFEDGMH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F33B00)
#define KBAAPFEDGMH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F339C0)
#define KBAAPFEDGMH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F33630)
#define KBAAPFEDGMH__CTOR_OFFSET UNITYSDK_OFFSET(0x18F33AF0)

inline static constexpr unsigned int KBAAPFEDGMH_TypeDefinitionIndex = 83809;

class KBAAPFEDGMH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AGKHMNNJKOF; // 0x20
	::EBCLJGKEICM* GMIPHDJOECL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* PKIIIOLGCMB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HJHCCCLDCOF; // 0x38
	::EBCLJGKEICM* OGMHKECMBDH; // 0x40
	::UnityEngine::RectTransform* CAAGMAOAFPJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* JKPDCIKIFLN; // 0x50
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x58
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x60
	::EBCLJGKEICM* JOKCMLELMAD; // 0x68
	::MoleMole::NotificationBadgeEx* DDPIHKILBIG; // 0x70
	::EBCLJGKEICM* DDBJIADBLJK; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x80
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x88
	::UnityEngine::RectTransform* FEAGPLCEPAF; // 0x90
	::UnityEngine::Transform* BKHDGPBCCOL; // 0x98
	::UnityEngine::RectTransform* BCFGDEEBMNL; // 0xA0
	::MoleMole::NotificationBadgeEx* ACCKHJICDAH; // 0xA8
	::UnityEngine::RectTransform* INIIAEGKFKD; // 0xB0
	::MoleMole::NotificationBadgeEx* DENFDHPPFDG; // 0xB8
	::UnityEngine::RectTransform* OJLPCEMEKND; // 0xC0
	::MonoUITableScrollV2* NEFMBONFIIK; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBAAPFEDGMH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBAAPFEDGMH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBAAPFEDGMH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBAAPFEDGMH_OOMHGIGLFKE_OFFSET))(this);
	}
};
