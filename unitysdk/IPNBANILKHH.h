#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define IPNBANILKHH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165AEC50)
#define IPNBANILKHH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x165AEB80)
#define IPNBANILKHH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165AE960)
#define IPNBANILKHH__CTOR_OFFSET UNITYSDK_OFFSET(0x165AEC40)

inline static constexpr unsigned int IPNBANILKHH_TypeDefinitionIndex = 40991;

class IPNBANILKHH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x20
	::UnityEngine::GameObject* PGDKGLGJGBM; // 0x28
	::MoleMole::NotificationBadgeEx* GFPGNGLLOFO; // 0x30
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x38
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x40
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x48
	::MoleMole::NotificationBadge* IDBEMGIPOHH; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNBANILKHH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPNBANILKHH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPNBANILKHH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNBANILKHH_OOMHGIGLFKE_OFFSET))(this);
	}
};
