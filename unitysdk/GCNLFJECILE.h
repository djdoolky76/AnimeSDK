#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define GCNLFJECILE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x145D5D40)
#define GCNLFJECILE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x145D5C50)
#define GCNLFJECILE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x145D5A60)
#define GCNLFJECILE__CTOR_OFFSET UNITYSDK_OFFSET(0x145D5D30)

inline static constexpr unsigned int GCNLFJECILE_TypeDefinitionIndex = 44568;

class GCNLFJECILE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IHNJJFMMCCL; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x28
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x30
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x38
	::FBHGBBPGIDE* DMBNPPJEJIP; // 0x40
	::UnityEngine::UI::Extension::UIToggleButton* JNLMAKNBPLP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNLFJECILE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCNLFJECILE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNLFJECILE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCNLFJECILE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
