#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define NMIJPIOGKFA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1702C6C0)
#define NMIJPIOGKFA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1702C610)
#define NMIJPIOGKFA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1702C410)
#define NMIJPIOGKFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1702C6B0)

inline static constexpr unsigned int NMIJPIOGKFA_TypeDefinitionIndex = 78039;

class NMIJPIOGKFA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x18
	::MoleMole::NotificationBadgeEx* KMMENNMJGHE; // 0x20
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x28
	::UnityEngine::GameObject* NGAOHIKJOHG; // 0x30
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x38
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIJPIOGKFA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMIJPIOGKFA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIJPIOGKFA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMIJPIOGKFA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
