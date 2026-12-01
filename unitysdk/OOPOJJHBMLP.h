#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define OOPOJJHBMLP_EEEFGPEPEOK_OFFSET UNITYSDK_OFFSET(0x1C5D5130)
#define OOPOJJHBMLP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C5D53B0)
#define OOPOJJHBMLP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C5D5320)
#define OOPOJJHBMLP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C5D4E70)
#define OOPOJJHBMLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5D53A0)

inline static constexpr unsigned int OOPOJJHBMLP_TypeDefinitionIndex = 93111;

class OOPOJJHBMLP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* JDGPOPCLFLA; // 0x18
	::UnityEngine::RectTransform* CMMHMDOJNJF; // 0x20
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MEDJDMNGELE; // 0x30
	::UnityEngine::RectTransform* GIPDPLOJOPG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DLAEFJKKJDO; // 0x40
	::UnityEngine::RectTransform* OLONKHIDDNF; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KOBMMGGFBGD; // 0x50
	::UnityEngine::RectTransform* FGLODAEBOJO; // 0x58
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* JJOGHBLNALP; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* PINOJOOIAFG; // 0x68
	::UnityEngine::RectTransform* CPJMJOHCHFH; // 0x70
	::UnityEngine::RectTransform* FBOBMDJFJJL; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* PDGBDLAJBPD; // 0x80
	::FBHGBBPGIDE* BGDCEMAEHIJ; // 0x88
	::UnityEngine::RectTransform* MJCCMANKAAH; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPOJJHBMLP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOPOJJHBMLP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOPOJJHBMLP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* EEEFGPEPEOK(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOPOJJHBMLP_EEEFGPEPEOK_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPOJJHBMLP_OOMHGIGLFKE_OFFSET))(this);
	}
};
