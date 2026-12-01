#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ENCIEPEDKAE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x162244A0)
#define ENCIEPEDKAE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x162243A0)
#define ENCIEPEDKAE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16224130)
#define ENCIEPEDKAE__CTOR_OFFSET UNITYSDK_OFFSET(0x16224490)

inline static constexpr unsigned int ENCIEPEDKAE_TypeDefinitionIndex = 57514;

class ENCIEPEDKAE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IECGFPDGOBG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FKFPHNEOKIP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HONIGOBOGLN; // 0x28
	::EBCLJGKEICM* DJAGCFOBJPB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OCLJNBGLHLA; // 0x38
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* CEMKDEAPDPN; // 0x48
	::MoleMole::UIGeneralButtonController* MDENBNEAHOD; // 0x50
	::EBCLJGKEICM* BEAAMEMLFDA; // 0x58
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x60
	::FBHGBBPGIDE* BDIJBKKLMIA; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCIEPEDKAE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENCIEPEDKAE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENCIEPEDKAE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCIEPEDKAE_OOMHGIGLFKE_OFFSET))(this);
	}
};
