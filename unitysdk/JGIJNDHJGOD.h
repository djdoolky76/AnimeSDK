#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JGIJNDHJGOD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EF8060)
#define JGIJNDHJGOD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18EF7FB0)
#define JGIJNDHJGOD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EF7CE0)
#define JGIJNDHJGOD__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF8050)

inline static constexpr unsigned int JGIJNDHJGOD_TypeDefinitionIndex = 42780;

class JGIJNDHJGOD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HODJPLMFDFB; // 0x18
	::JCDKDPFBJEG* HFJDKPDABDI; // 0x20
	::EBCLJGKEICM* CLCLLEBBHPK; // 0x28
	::MoleMole::NotificationBadgeEx* CBHKBMHGJOL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HNKIIOJFPJO; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PFEANGGLGIK; // 0x40
	::MoleMole::MonoGamepadCustomList* PLPIGEFAGBB; // 0x48
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x50
	::EBCLJGKEICM* AKNFELLJGIF; // 0x58
	::UnityEngine::RectTransform* MLIMPHOBJJH; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* CNDONDDGBCD; // 0x68
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x70
	::MoleMole::UIGeneralButtonController* GAJDNDJBFDD; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x80
	::UnityEngine::GameObject* HPGCJFPHPKB; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGIJNDHJGOD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGIJNDHJGOD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGIJNDHJGOD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGIJNDHJGOD_OOMHGIGLFKE_OFFSET))(this);
	}
};
