#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define HFHOMNLJGAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A3F0A20)
#define HFHOMNLJGAA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A3F08B0)
#define HFHOMNLJGAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A3F04B0)
#define HFHOMNLJGAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3F0A10)

inline static constexpr unsigned int HFHOMNLJGAA_TypeDefinitionIndex = 49425;

class HFHOMNLJGAA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FEAGPLCEPAF; // 0x18
	::EBCLJGKEICM* GMIPHDJOECL; // 0x20
	::EBCLJGKEICM* JOKCMLELMAD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HJHCCCLDCOF; // 0x38
	::UnityEngine::RectTransform* CAAGMAOAFPJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PKIIIOLGCMB; // 0x48
	::MoleMole::NotificationBadgeEx* DENFDHPPFDG; // 0x50
	::UnityEngine::RectTransform* OJLPCEMEKND; // 0x58
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* JKPDCIKIFLN; // 0x68
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x70
	::EBCLJGKEICM* OGMHKECMBDH; // 0x78
	::UnityEngine::RectTransform* INIIAEGKFKD; // 0x80
	::MoleMole::NotificationBadgeEx* DDPIHKILBIG; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* AGKHMNNJKOF; // 0x90
	::UnityEngine::RectTransform* BCFGDEEBMNL; // 0x98
	::MoleMole::NotificationBadgeEx* ACCKHJICDAH; // 0xA0
	::MonoUITableScrollV2* NEFMBONFIIK; // 0xA8
	::FBHGBBPGIDE* KNDLKLAKFGM; // 0xB0
	::EBCLJGKEICM* DDBJIADBLJK; // 0xB8
	::EBCLJGKEICM* HHOAHBFGAOF; // 0xC0
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* GCMOOEFPFCP; // 0xD0
	::UnityEngine::Transform* BKHDGPBCCOL; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHOMNLJGAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFHOMNLJGAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFHOMNLJGAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHOMNLJGAA_OOMHGIGLFKE_OFFSET))(this);
	}
};
