#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ALDJNPPFHMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x207AD070)
#define ALDJNPPFHMJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x207ACF50)
#define ALDJNPPFHMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x207ACD20)
#define ALDJNPPFHMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x207AD060)

inline static constexpr unsigned int ALDJNPPFHMJ_TypeDefinitionIndex = 98944;

class ALDJNPPFHMJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x30
	::FBHGBBPGIDE* HPIJLFIEGKP; // 0x38
	::FBHGBBPGIDE* AGFBALDLKAG; // 0x40
	::UnityEngine::RectTransform* GBHGFPHOIMO; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALDJNPPFHMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALDJNPPFHMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALDJNPPFHMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALDJNPPFHMJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
