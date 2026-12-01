#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GDIGGBFHCHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1389E310)
#define GDIGGBFHCHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1389E230)
#define GDIGGBFHCHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1389DF50)
#define GDIGGBFHCHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1389E300)

inline static constexpr unsigned int GDIGGBFHCHO_TypeDefinitionIndex = 72001;

class GDIGGBFHCHO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DIMNGAKLEPB; // 0x18
	::UnityEngine::RectTransform* KNKBOFFGDPO; // 0x20
	::UnityEngine::RectTransform* AHGJLOKNCJA; // 0x28
	::UnityEngine::RectTransform* BILDJCGODFO; // 0x30
	::UnityEngine::RectTransform* MHDKFIKBHBF; // 0x38
	::UnityEngine::RectTransform* OKJBEANPGHM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* JHEMHKLMPDJ; // 0x48
	::UnityEngine::RectTransform* KNJBDBPHCMJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NCGBOPKCELM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HMGKBKAPBLA; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* BMDHFPFBKPC; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x70
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x78
	::EBCLJGKEICM* CEJLHIEMCBJ; // 0x80
	::UnityEngine::RectTransform* DFHJFEBMFPM; // 0x88
	::EBCLJGKEICM* HJNCLNMJMLB; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* KNCKFDEOHBP; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDIGGBFHCHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDIGGBFHCHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDIGGBFHCHO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDIGGBFHCHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
