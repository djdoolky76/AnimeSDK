#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LLLAPDMKLPG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F59590)
#define LLLAPDMKLPG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13F59420)
#define LLLAPDMKLPG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F590A0)
#define LLLAPDMKLPG__CTOR_OFFSET UNITYSDK_OFFSET(0x13F59580)

inline static constexpr unsigned int LLLAPDMKLPG_TypeDefinitionIndex = 67964;

class LLLAPDMKLPG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IJDINIKGMGD; // 0x18
	::UnityEngine::RectTransform* LBGNJEFNHCL; // 0x20
	::UnityEngine::RectTransform* GBHGFPHOIMO; // 0x28
	::FBHGBBPGIDE* AGFBALDLKAG; // 0x30
	::UnityEngine::RectTransform* DLGGBBDDJHC; // 0x38
	::EBCLJGKEICM* LJGFMLJANOD; // 0x40
	::FBHGBBPGIDE* HPIJLFIEGKP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* OJFPPOMMKFO; // 0x50
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* PMJJDNNGCHL; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* NIBKKGBAMEN; // 0x68
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* AMHIAJHNPLA; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* EMJAAJMOLBP; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x90
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x98
	::FBHGBBPGIDE* GEGHIFHFAII; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* BGMJBPILAPC; // 0xA8
	::UnityEngine::Transform* BIKEEIJNBDO; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLAPDMKLPG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLLAPDMKLPG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLLAPDMKLPG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLAPDMKLPG_OOMHGIGLFKE_OFFSET))(this);
	}
};
