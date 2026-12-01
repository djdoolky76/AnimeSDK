#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define HPIGOIIMHEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B25490)
#define HPIGOIIMHEH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18B253E0)
#define HPIGOIIMHEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B25090)
#define HPIGOIIMHEH__CTOR_OFFSET UNITYSDK_OFFSET(0x18B25480)

inline static constexpr unsigned int HPIGOIIMHEH_TypeDefinitionIndex = 78764;

class HPIGOIIMHEH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GJABFDFNKCL; // 0x18
	::MonoUITableScrollV2* BEJIGBNOLGE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* IJGGKKOAEDF; // 0x28
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OCFMFOMBNKF; // 0x38
	::UnityEngine::RectTransform* PNGIJFIBNPP; // 0x40
	::EBCLJGKEICM* IONDFHEJMDK; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* HPCFIJHPOIA; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* PCMLBGDFFMO; // 0x68
	::UnityEngine::GameObject* PKPIBFCLJMD; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* DEDCNNMJBNN; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* NCHEFILOODN; // 0x80
	::UnityEngine::GameObject* MLIMPHOBJJH; // 0x88
	::UnityEngine::GameObject* LAGAEBJKAMD; // 0x90
	::UnityEngine::GameObject* CNJCKKLKJDJ; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* PAFKODNOCFK; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* GLGMGMPEBJP; // 0xA8
	::UnityEngine::UI::Text* KDBLOGLBGKB; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPIGOIIMHEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPIGOIIMHEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPIGOIIMHEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPIGOIIMHEH_OOMHGIGLFKE_OFFSET))(this);
	}
};
