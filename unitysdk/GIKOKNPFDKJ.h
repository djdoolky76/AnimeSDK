#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GIKOKNPFDKJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12D9D9E0)
#define GIKOKNPFDKJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12D9D850)
#define GIKOKNPFDKJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12D9D500)
#define GIKOKNPFDKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12D9D9D0)

inline static constexpr unsigned int GIKOKNPFDKJ_TypeDefinitionIndex = 74745;

class GIKOKNPFDKJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AFIKDOBGMAP; // 0x18
	::FBHGBBPGIDE* OOCNIBBMKJN; // 0x20
	::FBHGBBPGIDE* FJLDAIGNKLP; // 0x28
	::UnityEngine::RectTransform* OOEFFNHLOAH; // 0x30
	::FBHGBBPGIDE* MNDDIAJENCO; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x40
	::UnityEngine::RectTransform* CGOPEGCDMCB; // 0x48
	::FBHGBBPGIDE* KADJEGKLLIM; // 0x50
	::FBHGBBPGIDE* GGKOJFHCDHC; // 0x58
	::FBHGBBPGIDE* ELFNIOAFFDL; // 0x60
	::UnityEngine::RectTransform* FOENCFIBPFO; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* AFJKIAHJJMG; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* JDHKNGKBHAH; // 0x78
	::FBHGBBPGIDE* GLEJIPDFHIA; // 0x80
	::FBHGBBPGIDE* AAMFHOBBNHC; // 0x88
	::UnityEngine::RectTransform* OCLEKODDACA; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* HOMBHOMFOCK; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* NMMFMMAELKO; // 0xA0
	::UnityEngine::RectTransform* FDGJGILAFJA; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKOKNPFDKJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GIKOKNPFDKJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKOKNPFDKJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GIKOKNPFDKJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
