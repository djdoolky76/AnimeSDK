#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CDHEGMGLMCK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15436FA0)
#define CDHEGMGLMCK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15436ED0)
#define CDHEGMGLMCK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15436CB0)
#define CDHEGMGLMCK__CTOR_OFFSET UNITYSDK_OFFSET(0x15436F90)

inline static constexpr unsigned int CDHEGMGLMCK_TypeDefinitionIndex = 69739;

class CDHEGMGLMCK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* LAMOFIONOKH; // 0x18
	::FBHGBBPGIDE* FIKPLKEANEH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BJKLAMKPOOL; // 0x28
	::EBCLJGKEICM* EDOGHAOGJHC; // 0x30
	::UnityEngine::RectTransform* GGPLPPKGEKA; // 0x38
	::UnityEngine::RectTransform* FAJBMPIOKEL; // 0x40
	::UnityEngine::RectTransform* DGMPAACKJDL; // 0x48
	::EBCLJGKEICM* LGBPHNFAMBB; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHEGMGLMCK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDHEGMGLMCK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHEGMGLMCK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDHEGMGLMCK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
