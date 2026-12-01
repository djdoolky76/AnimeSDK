#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define CINKPEJFIKI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180173E0)
#define CINKPEJFIKI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18017310)
#define CINKPEJFIKI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18017030)
#define CINKPEJFIKI__CTOR_OFFSET UNITYSDK_OFFSET(0x180173D0)

inline static constexpr unsigned int CINKPEJFIKI_TypeDefinitionIndex = 63368;

class CINKPEJFIKI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DDGPDNPMAIP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPGPCGEGCKN; // 0x20
	::UnityEngine::GameObject* GDDPHCODPOG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KKPONFINABN; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* DOAGNECGPJM; // 0x38
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MHPFOKPCOHA; // 0x48
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* PIKIKGPJJFA; // 0x58
	::MoleMole::NotificationBadgeEx* KMMENNMJGHE; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* LPOPMMGFPJD; // 0x68
	::UnityEngine::GameObject* GIPDPLOJOPG; // 0x70
	::UnityEngine::GameObject* AGFBALDLKAG; // 0x78
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* HGAHLDCBPKJ; // 0x88
	::FBHGBBPGIDE* NMIFGGFBHLE; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINKPEJFIKI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CINKPEJFIKI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CINKPEJFIKI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINKPEJFIKI_OOMHGIGLFKE_OFFSET))(this);
	}
};
