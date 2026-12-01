#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFriendSystemMedalWidgetController; }
namespace MoleMole { class UIFriendSystemTitleWidgetController; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class FJPHOODKIEN_1;

#define LNJHLCIJGFC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DC96F0)
#define LNJHLCIJGFC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DC9510)
#define LNJHLCIJGFC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DC9070)
#define LNJHLCIJGFC__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC96E0)

inline static constexpr unsigned int LNJHLCIJGFC_TypeDefinitionIndex = 61331;

class LNJHLCIJGFC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* JNLLLJOAMIG; // 0x18
	::EBCLJGKEICM* HCPMLLNEMPN; // 0x20
	::MonoUITableScrollV2* GNCFPNNDHAH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IJGALEGNGKM; // 0x30
	::MoleMole::MonoGamepadModule* JCJNFABIMIC; // 0x38
	::UnityEngine::Transform* EPLNKDJJIHI; // 0x40
	::EBCLJGKEICM* JHLHLCCEFFN; // 0x48
	::UnityEngine::Transform* MLLLFGIKDFM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* EDICINKHDEO; // 0x58
	::MoleMole::MonoGamepadModule* KLCKJCFAFAM; // 0x60
	::EBCLJGKEICM* KHCKLGHELOK; // 0x68
	::EBCLJGKEICM* IBPDKPOLNOH; // 0x70
	::FJPHOODKIEN_1<::MoleMole::UIFriendSystemTitleWidgetController*>* MKGPHFCNJLG; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* OIBDGOJGEFF; // 0x80
	::FJPHOODKIEN_1<::MoleMole::UIFriendSystemMedalWidgetController*>* JKPJBKCBDKO; // 0x88
	::FBHGBBPGIDE* GMOFGHDDOKJ; // 0x90
	::MoleMole::UIGeneralButtonController* PBEPENKJDFA; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* CHLKEKEHBGK; // 0xA0
	::UnityEngine::Transform* CNJKEDOHNLD; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0xB0
	::EBCLJGKEICM* KKDAPIDAPKA; // 0xB8
	::UnityEngine::RectTransform* JKLAGNGGEPF; // 0xC0
	::FBHGBBPGIDE* JPBHGGPOMPA; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* DJPBMHAGBMA; // 0xD0
	::UnityEngine::Transform* KBOKJIDCBOG; // 0xD8
	::UnityEngine::UI::Extension::UILocalizationText* PEOCDJHOOKG; // 0xE0
	::EBCLJGKEICM* BCNBEKFLNNF; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJHLCIJGFC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNJHLCIJGFC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNJHLCIJGFC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJHLCIJGFC_OOMHGIGLFKE_OFFSET))(this);
	}
};
