#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIActivityIconLiveBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define IBAANOPADOI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18DDE2A0)
#define IBAANOPADOI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18DDE180)
#define IBAANOPADOI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18DDDF40)
#define IBAANOPADOI__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDE290)

inline static constexpr unsigned int IBAANOPADOI_TypeDefinitionIndex = 44451;

class IBAANOPADOI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* INIIAEGKFKD; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIActivityIconLiveBtnWidgetController*>* HLLEGOIDLKK; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* JMPPDBPBEMK; // 0x28
	::MoleMole::NotificationBadgeEx* MPJHNBFJBBG; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIActivityIconLiveBtnWidgetController*>* KDCMCMJAPDL; // 0x38
	::UnityEngine::UI::Extension::UITimeWidget* JJHGKGBBEML; // 0x40
	::FBHGBBPGIDE* NHJGBEEAFLK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBAANOPADOI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBAANOPADOI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBAANOPADOI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBAANOPADOI_OOMHGIGLFKE_OFFSET))(this);
	}
};
