#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LIBLIODPKLB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16819150)
#define LIBLIODPKLB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16818FE0)
#define LIBLIODPKLB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16818C80)
#define LIBLIODPKLB__CTOR_OFFSET UNITYSDK_OFFSET(0x16819140)

inline static constexpr unsigned int LIBLIODPKLB_TypeDefinitionIndex = 68703;

class LIBLIODPKLB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CIMDOPHALCN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CJEKHFHNBKG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* OLOAOKGCMAD; // 0x28
	::UnityEngine::RectTransform* OCOEKIOLENC; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GBAHGDKKOJH; // 0x38
	::UnityEngine::RectTransform* AGAGPMMFHAL; // 0x40
	::UnityEngine::RectTransform* KIFGNBGCHOA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CACDALIIKAE; // 0x50
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* EHEMKNMLMDM; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* OEMAPHMAACK; // 0x68
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x70
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* JIJMHPOCEPE; // 0x80
	::FBHGBBPGIDE* HNDANGJACAM; // 0x88
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x90
	::FBHGBBPGIDE* LJPKMJBOOPB; // 0x98
	::FBHGBBPGIDE* DENONNCELMM; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* ENJPINIACJP; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBLIODPKLB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIBLIODPKLB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIBLIODPKLB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBLIODPKLB_OOMHGIGLFKE_OFFSET))(this);
	}
};
