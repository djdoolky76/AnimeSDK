#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MPCPONICMCJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12787040)
#define MPCPONICMCJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12786F20)
#define MPCPONICMCJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12786C20)
#define MPCPONICMCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12787030)

inline static constexpr unsigned int MPCPONICMCJ_TypeDefinitionIndex = 66922;

class MPCPONICMCJ : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* AJJGDCPNEHM; // 0x18
	::UnityEngine::CanvasGroup* EPOEPFCOKHL; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::UnityEngine::Transform* FPPMAJFCILA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FPMMMKAENIM; // 0x38
	::MoleMole::NotificationBadgeEx* ONBFIKDDJEE; // 0x40
	::FBHGBBPGIDE* OAPEKCGGBOD; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PHEOCJCENPI; // 0x50
	::UnityEngine::RectTransform* JPEACHLAMGI; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DPJCKLLGMJJ; // 0x60
	::UnityEngine::Transform* FKJACPEMBGP; // 0x68
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x70
	::UnityEngine::Transform* MJOFAGJKDLF; // 0x78
	::UnityEngine::Transform* NFALBGOBKIK; // 0x80
	::UnityEngine::Transform* LCKNGDPBHDC; // 0x88
	::FBHGBBPGIDE* DCOKKNKCJDL; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCPONICMCJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPCPONICMCJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPCPONICMCJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCPONICMCJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
