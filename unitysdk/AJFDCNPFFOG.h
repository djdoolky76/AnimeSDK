#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AJFDCNPFFOG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CE86FA0)
#define AJFDCNPFFOG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CE86F10)
#define AJFDCNPFFOG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CE86CD0)
#define AJFDCNPFFOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE86F90)

inline static constexpr unsigned int AJFDCNPFFOG_TypeDefinitionIndex = 40847;

class AJFDCNPFFOG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* JBBDCGBHHEE; // 0x18
	::UnityEngine::RectTransform* MAFHAEICKIC; // 0x20
	::EBCLJGKEICM* FKKFAHEIDMG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GCLEJPHEIAK; // 0x30
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* FDDEGKGIMMK; // 0x38
	::UnityEngine::CanvasGroup* MKAOCENCOIO; // 0x40
	::UnityEngine::Canvas* BOIKDOHAKAO; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PHALCMGPILO; // 0x50
	::UnityEngine::RectTransform* CDALDGLHJPD; // 0x58
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* BPLAFHNEGLJ; // 0x60
	::UnityEngine::RectTransform* NPEEALPDHCC; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* OKOKGGEFMFI; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFDCNPFFOG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJFDCNPFFOG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJFDCNPFFOG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFDCNPFFOG_OOMHGIGLFKE_OFFSET))(this);
	}
};
