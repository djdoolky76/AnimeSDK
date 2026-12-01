#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OLIDCCOJHOF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C5C56D0)
#define OLIDCCOJHOF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C5C55B0)
#define OLIDCCOJHOF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C5C5350)
#define OLIDCCOJHOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5C56C0)

inline static constexpr unsigned int OLIDCCOJHOF_TypeDefinitionIndex = 40877;

class OLIDCCOJHOF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x18
	::EBCLJGKEICM* MILKOOFAGAK; // 0x20
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x28
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PPDBLMFBEKA; // 0x40
	::UnityEngine::Transform* DINDPAJHBMC; // 0x48
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x50
	::FBHGBBPGIDE* FACJDCDGIBC; // 0x58
	::EBCLJGKEICM* EKJFKOKOMMM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIDCCOJHOF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLIDCCOJHOF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLIDCCOJHOF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIDCCOJHOF_OOMHGIGLFKE_OFFSET))(this);
	}
};
