#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BIFEPBDOALI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14013660)
#define BIFEPBDOALI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14013520)
#define BIFEPBDOALI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x140132B0)
#define BIFEPBDOALI__CTOR_OFFSET UNITYSDK_OFFSET(0x14013650)

inline static constexpr unsigned int BIFEPBDOALI_TypeDefinitionIndex = 70157;

class BIFEPBDOALI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Canvas* HAEKBCNCIDA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x20
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x28
	::UnityEngine::RectTransform* ICOLIHNIGCL; // 0x30
	::FBHGBBPGIDE* NNFFBOBHKKI; // 0x38
	::UnityEngine::RectTransform* POGDGICNAOL; // 0x40
	::EBCLJGKEICM* HLIBENJMLFA; // 0x48
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x50
	::FBHGBBPGIDE* MLJGFKIFNPO; // 0x58
	::EBCLJGKEICM* HPPEKOJINNN; // 0x60
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIFEPBDOALI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIFEPBDOALI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIFEPBDOALI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIFEPBDOALI_OOMHGIGLFKE_OFFSET))(this);
	}
};
