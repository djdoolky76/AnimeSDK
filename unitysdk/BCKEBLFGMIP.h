#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralIconCardRarityWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define BCKEBLFGMIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16A4DB80)
#define BCKEBLFGMIP_HMDNGBEMBJC_OFFSET UNITYSDK_OFFSET(0x16A4D850)
#define BCKEBLFGMIP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16A4DA30)
#define BCKEBLFGMIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16A4D490)
#define BCKEBLFGMIP__CTOR_OFFSET UNITYSDK_OFFSET(0x16A4DB70)

inline static constexpr unsigned int BCKEBLFGMIP_TypeDefinitionIndex = 74028;

class BCKEBLFGMIP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HNEEDBBEDHG; // 0x18
	::UnityEngine::RectTransform* GGADKAOODOC; // 0x20
	::UnityEngine::RectTransform* LJAHKIJEKLA; // 0x28
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x30
	::UnityEngine::RectTransform* IPKCPMIEFDB; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MHKABBJMING; // 0x40
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* BHNCMJCLKOO; // 0x50
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x58
	::MonoUITableScrollV2* HKIGAJAFPID; // 0x60
	::MonoUITableScrollV2* HOLDADPLMMO; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* BJBGBJCLGCG; // 0x70
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0x78
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x80
	::UnityEngine::RectTransform* MFEOHMMGHNL; // 0x88
	::UnityEngine::RectTransform* BIBHDNLCFLD; // 0x90
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x98
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIconCardRarityWidgetController*>* EGBNFKOKJEK; // 0xA0
	::UnityEngine::RectTransform* EMFDLPPPNJG; // 0xA8
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* NIMBNLLDHCD; // 0xB0
	::UnityEngine::RectTransform* MKMPACEMGGA; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCKEBLFGMIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCKEBLFGMIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* HMDNGBEMBJC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCKEBLFGMIP_HMDNGBEMBJC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCKEBLFGMIP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCKEBLFGMIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
