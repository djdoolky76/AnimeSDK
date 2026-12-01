#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDoubleTipsInfoWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }
template <typename T> class DKHLMKMHCDN_1;

#define GKCECFLHKCB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17526330)
#define GKCECFLHKCB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x175261A0)
#define GKCECFLHKCB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17525E50)
#define GKCECFLHKCB__CTOR_OFFSET UNITYSDK_OFFSET(0x17526320)

inline static constexpr unsigned int GKCECFLHKCB_TypeDefinitionIndex = 41178;

class GKCECFLHKCB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LACBDOBJHGP; // 0x18
	::UnityEngine::Transform* FANOMLEODFP; // 0x20
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DMAAEGNDAII; // 0x30
	::UnityEngine::RectTransform* BNIFECANEIP; // 0x38
	::FBHGBBPGIDE* KFJAFHEHBJM; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIDoubleTipsInfoWidgetController*>* DAHOGDMALOP; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* BGBMOCNCGOF; // 0x58
	::FBHGBBPGIDE* DENONNCELMM; // 0x60
	::FBHGBBPGIDE* FGKEHHAMJOC; // 0x68
	::UnityEngine::RectTransform* GALFJCKMJNF; // 0x70
	::UnityEngine::RectTransform* CMKDEMMFJPL; // 0x78
	::UnityEngine::RectTransform* INIIAEGKFKD; // 0x80
	::UnityEngine::UI::Extension::UIToggleButton* JNLMAKNBPLP; // 0x88
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x90
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x98
	::FBHGBBPGIDE* BMGBDALAFGM; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCECFLHKCB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKCECFLHKCB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKCECFLHKCB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCECFLHKCB_OOMHGIGLFKE_OFFSET))(this);
	}
};
