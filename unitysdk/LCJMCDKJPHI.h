#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LCJMCDKJPHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16530EF0)
#define LCJMCDKJPHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16530DF0)
#define LCJMCDKJPHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16530B70)
#define LCJMCDKJPHI__CTOR_OFFSET UNITYSDK_OFFSET(0x16530EE0)

inline static constexpr unsigned int LCJMCDKJPHI_TypeDefinitionIndex = 93604;

class LCJMCDKJPHI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* BOCPGEGLBIO; // 0x18
	::FBHGBBPGIDE* NMFNKJKFNPJ; // 0x20
	::UnityEngine::RectTransform* DAHOGDMALOP; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MDCLNABJPHC; // 0x38
	::UnityEngine::RectTransform* GLGINGMDPKE; // 0x40
	::UnityEngine::RectTransform* CHFGGPNBPAC; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* BBIOOCFANKA; // 0x50
	::UnityEngine::RectTransform* PGDKGLGJGBM; // 0x58
	::FBHGBBPGIDE* LKPMBLJFPLO; // 0x60
	::UnityEngine::RectTransform* HHHICDKHPJC; // 0x68
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJMCDKJPHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCJMCDKJPHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJMCDKJPHI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCJMCDKJPHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
