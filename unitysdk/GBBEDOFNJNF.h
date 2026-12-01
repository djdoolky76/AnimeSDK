#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define GBBEDOFNJNF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1777F530)
#define GBBEDOFNJNF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1777F3E0)
#define GBBEDOFNJNF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1777F0A0)
#define GBBEDOFNJNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1777F520)

inline static constexpr unsigned int GBBEDOFNJNF_TypeDefinitionIndex = 55151;

class GBBEDOFNJNF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KHPFIFLLDNC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MOIANBDMFEH; // 0x20
	::EBCLJGKEICM* DGOHKGOACHG; // 0x28
	::UnityEngine::GameObject* KLHNKMNPOEE; // 0x30
	::FBHGBBPGIDE* PPLBOODANAL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* EDJPLKJBCFA; // 0x40
	::UnityEngine::CanvasGroup* NBLGDCPDNBI; // 0x48
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x50
	::EBCLJGKEICM* DFDINFMFELD; // 0x58
	::UnityEngine::GameObject* NOJCOKNOLCE; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* OOPADJGKFPJ; // 0x68
	::FBHGBBPGIDE* HKDNAGGCCDM; // 0x70
	::FBHGBBPGIDE* OFNCNCONBIF; // 0x78
	::MoleMole::UIGeneralButtonController* ICDDOOAELGE; // 0x80
	::UnityEngine::UI::Extension::UISlider* PDNLOHALKMB; // 0x88
	::EBCLJGKEICM* HFBKPJPFPEH; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* DOJPIJBHEHI; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBEDOFNJNF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBBEDOFNJNF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBBEDOFNJNF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBEDOFNJNF_OOMHGIGLFKE_OFFSET))(this);
	}
};
