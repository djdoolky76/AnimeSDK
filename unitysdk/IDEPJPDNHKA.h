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

#define IDEPJPDNHKA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18DEAE50)
#define IDEPJPDNHKA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18DEADA0)
#define IDEPJPDNHKA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18DEAA50)
#define IDEPJPDNHKA__CTOR_OFFSET UNITYSDK_OFFSET(0x18DEAE40)

inline static constexpr unsigned int IDEPJPDNHKA_TypeDefinitionIndex = 95737;

class IDEPJPDNHKA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* KDBLOGLBGKB; // 0x18
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x20
	::UnityEngine::GameObject* MLIMPHOBJJH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* PAFKODNOCFK; // 0x30
	::UnityEngine::GameObject* PKPIBFCLJMD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* OCFMFOMBNKF; // 0x40
	::EBCLJGKEICM* IONDFHEJMDK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GLGMGMPEBJP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NCHEFILOODN; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DEDCNNMJBNN; // 0x60
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x68
	::UnityEngine::GameObject* CNJCKKLKJDJ; // 0x70
	::UnityEngine::GameObject* LAGAEBJKAMD; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* PCMLBGDFFMO; // 0x80
	::UnityEngine::RectTransform* PNGIJFIBNPP; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* IJGGKKOAEDF; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* GJABFDFNKCL; // 0xA0
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* HPCFIJHPOIA; // 0xA8
	::MonoUITableScrollV2* BEJIGBNOLGE; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDEPJPDNHKA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDEPJPDNHKA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDEPJPDNHKA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDEPJPDNHKA_OOMHGIGLFKE_OFFSET))(this);
	}
};
