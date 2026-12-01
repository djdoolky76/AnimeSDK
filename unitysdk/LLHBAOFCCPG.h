#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define LLHBAOFCCPG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165613B0)
#define LLHBAOFCCPG_LMOJMAMCGHA_OFFSET UNITYSDK_OFFSET(0x165610A0)
#define LLHBAOFCCPG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16561280)
#define LLHBAOFCCPG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16560CD0)
#define LLHBAOFCCPG__CTOR_OFFSET UNITYSDK_OFFSET(0x165613A0)

inline static constexpr unsigned int LLHBAOFCCPG_TypeDefinitionIndex = 64562;

class LLHBAOFCCPG : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AGKHMNNJKOF; // 0x20
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x30
	::UnityEngine::RectTransform* LPIJHIGPOPD; // 0x38
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x40
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x48
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* BGJBLHANGPK; // 0x58
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x60
	::EBCLJGKEICM* OGMHKECMBDH; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x70
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x78
	::UnityEngine::RectTransform* AOCBCOIILFN; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x88
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x90
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* BJEDPAPKFJI; // 0x98
	::UnityEngine::UI::Extension::UITimeWidget* EOLNABFBDOP; // 0xA0
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0xA8
	::UnityEngine::RectTransform* ENOABPMEECK; // 0xB0
	::UnityEngine::RectTransform* LCFNMOOGAPO; // 0xB8
	::FBHGBBPGIDE* EDLENLPKGBK; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* DMAAEGNDAII; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBAOFCCPG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLHBAOFCCPG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLHBAOFCCPG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* LMOJMAMCGHA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLHBAOFCCPG_LMOJMAMCGHA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBAOFCCPG_OOMHGIGLFKE_OFFSET))(this);
	}
};
