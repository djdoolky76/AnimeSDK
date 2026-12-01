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

#define PGKKMKDAMDF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13116360)
#define PGKKMKDAMDF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x131162B0)
#define PGKKMKDAMDF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13115F60)
#define PGKKMKDAMDF__CTOR_OFFSET UNITYSDK_OFFSET(0x13116350)

inline static constexpr unsigned int PGKKMKDAMDF_TypeDefinitionIndex = 48730;

class PGKKMKDAMDF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PKPIBFCLJMD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GJABFDFNKCL; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* HPCFIJHPOIA; // 0x28
	::UnityEngine::GameObject* CNJCKKLKJDJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PAFKODNOCFK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* OCFMFOMBNKF; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* IJGGKKOAEDF; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* GLGMGMPEBJP; // 0x60
	::UnityEngine::GameObject* MLIMPHOBJJH; // 0x68
	::EBCLJGKEICM* IONDFHEJMDK; // 0x70
	::UnityEngine::RectTransform* PNGIJFIBNPP; // 0x78
	::UnityEngine::GameObject* LAGAEBJKAMD; // 0x80
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* NCHEFILOODN; // 0x90
	::MonoUITableScrollV2* BEJIGBNOLGE; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* DEDCNNMJBNN; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* PCMLBGDFFMO; // 0xA8
	::UnityEngine::UI::Text* KDBLOGLBGKB; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGKKMKDAMDF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PGKKMKDAMDF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGKKMKDAMDF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PGKKMKDAMDF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
