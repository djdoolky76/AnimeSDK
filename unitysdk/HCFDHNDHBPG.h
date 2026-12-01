#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HCFDHNDHBPG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1302BFE0)
#define HCFDHNDHBPG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1302BEC0)
#define HCFDHNDHBPG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1302BBC0)
#define HCFDHNDHBPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1302BFD0)

inline static constexpr unsigned int HCFDHNDHBPG_TypeDefinitionIndex = 86563;

class HCFDHNDHBPG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* OAOBOPCIACE; // 0x18
	::JCDKDPFBJEG* HGIAHAPNMEK; // 0x20
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x28
	::UnityEngine::RectTransform* EHEMDKLBHJI; // 0x30
	::EBCLJGKEICM* ODFJHCMNKCM; // 0x38
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x40
	::EBCLJGKEICM* HCEHGMLFIBD; // 0x48
	::EBCLJGKEICM* GEBIKCGEFOC; // 0x50
	::EBCLJGKEICM* HNBIHIEMPLG; // 0x58
	::JCDKDPFBJEG* DAHOGDMALOP; // 0x60
	::UnityEngine::CanvasGroup* CMIFKHJONCI; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x70
	::JCDKDPFBJEG* JFGECLIAAGE; // 0x78
	::EBCLJGKEICM* JLKNKJMCKNI; // 0x80
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFDHNDHBPG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HCFDHNDHBPG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HCFDHNDHBPG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFDHNDHBPG_OOMHGIGLFKE_OFFSET))(this);
	}
};
