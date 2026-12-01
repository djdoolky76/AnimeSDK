#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PFNKHEOPACI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15390A30)
#define PFNKHEOPACI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15390920)
#define PFNKHEOPACI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153906C0)
#define PFNKHEOPACI__CTOR_OFFSET UNITYSDK_OFFSET(0x15390A20)

inline static constexpr unsigned int PFNKHEOPACI_TypeDefinitionIndex = 58079;

class PFNKHEOPACI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* HPPEKOJINNN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HDJMCFABHEP; // 0x20
	::UnityEngine::RectTransform* ICOLIHNIGCL; // 0x28
	::EBCLJGKEICM* HLIBENJMLFA; // 0x30
	::UnityEngine::CanvasGroup* FEIBOGFGLDC; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* CNFHDIGHDEB; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x50
	::UnityEngine::CanvasGroup* JOMHJMNPJDL; // 0x58
	::UnityEngine::Animation* NENAKEFNIAO; // 0x60
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNKHEOPACI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFNKHEOPACI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNKHEOPACI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFNKHEOPACI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
