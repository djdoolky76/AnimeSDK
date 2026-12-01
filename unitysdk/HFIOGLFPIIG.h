#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HFIOGLFPIIG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C705590)
#define HFIOGLFPIIG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C7054E0)
#define HFIOGLFPIIG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C705260)
#define HFIOGLFPIIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C705580)

inline static constexpr unsigned int HFIOGLFPIIG_TypeDefinitionIndex = 85385;

class HFIOGLFPIIG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* GALFJCKMJNF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x20
	::UnityEngine::GameObject* MHPACIPADJO; // 0x28
	::UnityEngine::CanvasGroup* FBLCDJPCMNG; // 0x30
	::UnityEngine::GameObject* HIAKOPMLMOH; // 0x38
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x50
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x58
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x60
	::MoleMole::NotificationBadgeEx* KMMENNMJGHE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIOGLFPIIG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFIOGLFPIIG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFIOGLFPIIG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIOGLFPIIG_OOMHGIGLFKE_OFFSET))(this);
	}
};
