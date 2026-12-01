#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralIconCardRarityWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define BGJJIINGGFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17DE7720)
#define BGJJIINGGFF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17DE7600)
#define BGJJIINGGFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DE73B0)
#define BGJJIINGGFF__CTOR_OFFSET UNITYSDK_OFFSET(0x17DE7710)

inline static constexpr unsigned int BGJJIINGGFF_TypeDefinitionIndex = 44379;

class BGJJIINGGFF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KJBFBFOBDEL; // 0x18
	::UnityEngine::GameObject* DKNFMCEOFEJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x28
	::UnityEngine::GameObject* JFMGFIIIOGB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x38
	::FBHGBBPGIDE* DEHAIOOMCKF; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIconCardRarityWidgetController*>* EGBNFKOKJEK; // 0x48
	::FBHGBBPGIDE* LHPMIKPKOCI; // 0x50
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJJIINGGFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BGJJIINGGFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJJIINGGFF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BGJJIINGGFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
