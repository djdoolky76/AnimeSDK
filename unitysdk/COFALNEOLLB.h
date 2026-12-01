#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define COFALNEOLLB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142DA1F0)
#define COFALNEOLLB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142DA080)
#define COFALNEOLLB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142D9DE0)
#define COFALNEOLLB__CTOR_OFFSET UNITYSDK_OFFSET(0x142DA1E0)

inline static constexpr unsigned int COFALNEOLLB_TypeDefinitionIndex = 71479;

class COFALNEOLLB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18
	::FBHGBBPGIDE* DENONNCELMM; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::UnityEngine::RectTransform* NGAOHIKJOHG; // 0x38
	::FBHGBBPGIDE* DCOGONBAALH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GCGMNMEKEJO; // 0x48
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x50
	::UnityEngine::RectTransform* MBELFCJBPKE; // 0x58
	::FBHGBBPGIDE* BIDDIOADLHC; // 0x60
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x68
	::FBHGBBPGIDE* PIEFAFAIFIB; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFALNEOLLB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COFALNEOLLB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFALNEOLLB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COFALNEOLLB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
