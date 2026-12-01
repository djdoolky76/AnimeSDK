#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LCFKCFMBPJE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A710E30)
#define LCFKCFMBPJE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A710D60)
#define LCFKCFMBPJE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A710B40)
#define LCFKCFMBPJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A710E20)

inline static constexpr unsigned int LCFKCFMBPJE_TypeDefinitionIndex = 65262;

class LCFKCFMBPJE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::Transform* KAEGBPFJLOJ; // 0x20
	::UnityEngine::CanvasGroup* EPOEPFCOKHL; // 0x28
	::FBHGBBPGIDE* GLNIFGOANOE; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0x40
	::MoleMole::NotificationBadgeEx* ONBFIKDDJEE; // 0x48
	::UnityEngine::Transform* LCKNGDPBHDC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCFKCFMBPJE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCFKCFMBPJE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCFKCFMBPJE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCFKCFMBPJE_OOMHGIGLFKE_OFFSET))(this);
	}
};
