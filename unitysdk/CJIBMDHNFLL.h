#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define CJIBMDHNFLL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x199E6100)
#define CJIBMDHNFLL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x199E5FE0)
#define CJIBMDHNFLL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x199E5CB0)
#define CJIBMDHNFLL__CTOR_OFFSET UNITYSDK_OFFSET(0x199E60F0)

inline static constexpr unsigned int CJIBMDHNFLL_TypeDefinitionIndex = 86128;

class CJIBMDHNFLL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DEFCEHLPIPL; // 0x18
	::UnityEngine::GameObject* BEGPBOBNHFN; // 0x20
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x28
	::UnityEngine::GameObject* LNBMCFOIJLF; // 0x30
	::FBHGBBPGIDE* NDAMLEBMEIC; // 0x38
	::UnityEngine::GameObject* JMDDKHFLIIM; // 0x40
	::UnityEngine::UI::Text* HBECBIHICJP; // 0x48
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x50
	::EBCLJGKEICM* IENKCNOLEFJ; // 0x58
	::UnityEngine::GameObject* CHEBKPMEJMP; // 0x60
	::UnityEngine::GameObject* BELADGPACOJ; // 0x68
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x70
	::UnityEngine::UI::Text* BCMEHODPCKN; // 0x78
	::MoleMole::NotificationBadgeEx* NCPNKGNHJBG; // 0x80
	::UnityEngine::GameObject* AGFBALDLKAG; // 0x88
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x90
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x98
	::UnityEngine::GameObject* HFFDCBHAOLB; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIBMDHNFLL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJIBMDHNFLL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJIBMDHNFLL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIBMDHNFLL_OOMHGIGLFKE_OFFSET))(this);
	}
};
