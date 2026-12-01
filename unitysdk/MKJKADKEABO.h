#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MKJKADKEABO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1633FBA0)
#define MKJKADKEABO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1633FB10)
#define MKJKADKEABO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1633F970)
#define MKJKADKEABO__CTOR_OFFSET UNITYSDK_OFFSET(0x1633FB90)

inline static constexpr unsigned int MKJKADKEABO_TypeDefinitionIndex = 56289;

class MKJKADKEABO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* CNOKBONHOPK; // 0x18
	::UnityEngine::RectTransform* OMEJDGHLFAB; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* PMJPPGBJDOI; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKJKADKEABO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKJKADKEABO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKJKADKEABO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKJKADKEABO_OOMHGIGLFKE_OFFSET))(this);
	}
};
