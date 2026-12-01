#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define OJKMCMBNIAB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C5BD250)
#define OJKMCMBNIAB_KCGFLMJLJOD_OFFSET UNITYSDK_OFFSET(0x1C5BD000)
#define OJKMCMBNIAB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C5BD150)
#define OJKMCMBNIAB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C5BCC30)
#define OJKMCMBNIAB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5BD240)

inline static constexpr unsigned int OJKMCMBNIAB_TypeDefinitionIndex = 62430;

class OJKMCMBNIAB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HACOAFMGOGO; // 0x18
	::MoleMole::NotificationBadgeEx* NANJBPHOOCF; // 0x20
	::UnityEngine::GameObject* KNEPHMGCGLM; // 0x28
	::MoleMole::NotificationBadgeEx* LIHFPDNNKBI; // 0x30
	::MonoUITableScrollV2* JDFIIOCEOJI; // 0x38
	::UnityEngine::GameObject* KPFIAAMDEMH; // 0x40
	::UnityEngine::GameObject* DLAGEJPLMLH; // 0x48
	::UnityEngine::GameObject* PMEMCLNHDJD; // 0x50
	::EBCLJGKEICM* HJANHPDBFPE; // 0x58
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x60
	::System::Collections::Generic::List_1<::MoleMole::NotificationBadgeEx*>* LJMLDAFJPHN; // 0x68
	::MonoUITableScrollV2* GPOBEKENDAF; // 0x70
	::FBHGBBPGIDE* PBCOHKFCALD; // 0x78
	::JCDKDPFBJEG* CGHMFEPFAJB; // 0x80
	::EBCLJGKEICM* DFDINFMFELD; // 0x88
	::UnityEngine::GameObject* GPKBOPBPCKM; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* JMDABHKKOIB; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* GJHJEEFIECF; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0xA8
	::FBHGBBPGIDE* LAGCJMEDLBN; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* NIHNKPPHCDP; // 0xB8
	::JCDKDPFBJEG* GBEGPJNNOPP; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKMCMBNIAB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJKMCMBNIAB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJKMCMBNIAB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKMCMBNIAB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::NotificationBadgeEx*>* KCGFLMJLJOD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::NotificationBadgeEx*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJKMCMBNIAB_KCGFLMJLJOD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
