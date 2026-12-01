#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define FHNANFBEAKG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16034CA0)
#define FHNANFBEAKG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16034BA0)
#define FHNANFBEAKG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16034820)
#define FHNANFBEAKG__CTOR_OFFSET UNITYSDK_OFFSET(0x16034C90)

inline static constexpr unsigned int FHNANFBEAKG_TypeDefinitionIndex = 70963;

class FHNANFBEAKG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* KDBLOGLBGKB; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* HPCFIJHPOIA; // 0x20
	::FBHGBBPGIDE* GBJPDEPDEAN; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OCFMFOMBNKF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NCHEFILOODN; // 0x38
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x40
	::UnityEngine::GameObject* LAGAEBJKAMD; // 0x48
	::FBHGBBPGIDE* AHLBNDDHKCI; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* BLKOLOAHNIA; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* PAFKODNOCFK; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* PCMLBGDFFMO; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* IJGGKKOAEDF; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* GJABFDFNKCL; // 0x80
	::UnityEngine::RectTransform* PNGIJFIBNPP; // 0x88
	::EBCLJGKEICM* IONDFHEJMDK; // 0x90
	::MonoUITableScrollV2* BEJIGBNOLGE; // 0x98
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* LHPBGBGEOIF; // 0xA8
	::UnityEngine::GameObject* MLIMPHOBJJH; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNANFBEAKG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHNANFBEAKG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHNANFBEAKG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNANFBEAKG_OOMHGIGLFKE_OFFSET))(this);
	}
};
