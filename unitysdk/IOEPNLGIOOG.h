#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IOEPNLGIOOG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16701290)
#define IOEPNLGIOOG_IHOAHBKDNJP_OFFSET UNITYSDK_OFFSET(0x16701040)
#define IOEPNLGIOOG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16701190)
#define IOEPNLGIOOG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16700DB0)
#define IOEPNLGIOOG__CTOR_OFFSET UNITYSDK_OFFSET(0x16701280)

inline static constexpr unsigned int IOEPNLGIOOG_TypeDefinitionIndex = 83708;

class IOEPNLGIOOG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* HMFHMPAIMDM; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x28
	::FBHGBBPGIDE* HNDANGJACAM; // 0x30
	::UnityEngine::GameObject* LAKKEAIKGAB; // 0x38
	::EBCLJGKEICM* EMHLLMFCGDC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* OEMAPHMAACK; // 0x48
	::UnityEngine::Transform* BAAFAIBELHL; // 0x50
	::FBHGBBPGIDE* LJPKMJBOOPB; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* LDAHNPNOGAE; // 0x60
	::UnityEngine::Transform* EEFGHDHCDCH; // 0x68
	::UnityEngine::Transform* MDKJABENBGK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEPNLGIOOG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOEPNLGIOOG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOEPNLGIOOG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEPNLGIOOG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* IHOAHBKDNJP(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOEPNLGIOOG_IHOAHBKDNJP_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
