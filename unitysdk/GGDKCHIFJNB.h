#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GGDKCHIFJNB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13CA37D0)
#define GGDKCHIFJNB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13CA3700)
#define GGDKCHIFJNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13CA3560)
#define GGDKCHIFJNB__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA37C0)

inline static constexpr unsigned int GGDKCHIFJNB_TypeDefinitionIndex = 75690;

class GGDKCHIFJNB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HFINOHBCKBE; // 0x18
	::UnityEngine::CanvasGroup* KKNENPOHNIM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JJEBPGBELOD; // 0x28
	::FBHGBBPGIDE* KEHJKJAHDND; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDKCHIFJNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGDKCHIFJNB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDKCHIFJNB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGDKCHIFJNB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
