#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class MonoVHSStoreWidget03Config;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define FNJMELKBAAL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x151B6FE0)
#define FNJMELKBAAL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x151B6EE0)
#define FNJMELKBAAL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x151B6BA0)
#define FNJMELKBAAL__CTOR_OFFSET UNITYSDK_OFFSET(0x151B6FD0)

inline static constexpr unsigned int FNJMELKBAAL_TypeDefinitionIndex = 82311;

class FNJMELKBAAL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* PPAECFHBIGP; // 0x18
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x20
	::UnityEngine::Animation* DNAHEDPHGPD; // 0x28
	::UnityEngine::GameObject* AMDMBLPDBKL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BBOBAOPCBEC; // 0x38
	::UnityEngine::UI::Text* IOPMJICMJDD; // 0x40
	::EBCLJGKEICM* JHBMDLNNABN; // 0x48
	::UnityEngine::UI::Extension::UITabButton* DOMKKBCJGDN; // 0x50
	::UnityEngine::UI::Text* FCDLHOLHGIM; // 0x58
	::UnityEngine::GameObject* OELHNCFBPNB; // 0x60
	::UnityEngine::GameObject* LIEEBGOIBOO; // 0x68
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x70
	::UnityEngine::UI::Extension::UITabButton* PKBLCGILILL; // 0x78
	::MonoUITableScrollV2* NKLCBAHHAJA; // 0x80
	::FBHGBBPGIDE* PDHCFANEOJP; // 0x88
	::UnityEngine::CanvasGroup* IKKCANAJKHH; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* JKPIOOBDCGG; // 0x98
	::MonoVHSStoreWidget03Config* LJCBHDIOOEK; // 0xA0
	::UIControllerExtensionData* KHIFEGNFIBE; // 0xA8
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJMELKBAAL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNJMELKBAAL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJMELKBAAL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNJMELKBAAL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
