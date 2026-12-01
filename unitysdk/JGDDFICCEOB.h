#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define JGDDFICCEOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C3B9D40)
#define JGDDFICCEOB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C3B9C90)
#define JGDDFICCEOB_PBCKOKCPMKE_OFFSET UNITYSDK_OFFSET(0x1C3B9B40)
#define JGDDFICCEOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C3B97D0)
#define JGDDFICCEOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3B9D30)

inline static constexpr unsigned int JGDDFICCEOB_TypeDefinitionIndex = 47067;

class JGDDFICCEOB : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* LGBLPOPMHHI; // 0x18
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x20
	::EBCLJGKEICM* DIMNGAKLEPB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GHGKOPFEJJG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KAKHONKOGIL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NEFMJIOMOKJ; // 0x40
	::UnityEngine::GameObject* DHCNLCMBHHA; // 0x48
	::UnityEngine::GameObject* JBAAFDLJLCM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* OKOMKDKCNNL; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NMIEMAAHBCM; // 0x60
	::UnityEngine::Transform* CFJJMOBIHFL; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* BPHGHANEFED; // 0x70
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* DGFLBJHNAPK; // 0x80
	::EBCLJGKEICM* BCNODCMCKGM; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* AEGCCGACCAH; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* IPNIMCICAHP; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* NDNENPEKMML; // 0xA0
	::UnityEngine::GameObject* AHJMCICKHJK; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* HKELEPCBPPB; // 0xB0
	::UnityEngine::GameObject* CLFBOGFONFL; // 0xB8
	::UnityEngine::GameObject* CDEOOPGPHLG; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDDFICCEOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGDDFICCEOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDDFICCEOB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGDDFICCEOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* PBCKOKCPMKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGDDFICCEOB_PBCKOKCPMKE_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
