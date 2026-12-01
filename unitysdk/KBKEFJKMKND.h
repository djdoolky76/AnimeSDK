#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KBKEFJKMKND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C4004B0)
#define KBKEFJKMKND_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C400400)
#define KBKEFJKMKND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C4001E0)
#define KBKEFJKMKND__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4004A0)

inline static constexpr unsigned int KBKEFJKMKND_TypeDefinitionIndex = 68927;

class KBKEFJKMKND : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* KMMENNMJGHE; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::JCDKDPFBJEG* ENIANHMOPDH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x30
	::UnityEngine::GameObject* GALMFKBOPAN; // 0x38
	::FBHGBBPGIDE* NCCCFHBCDOE; // 0x40
	::UnityEngine::GameObject* KBKDKKOEBHH; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKEFJKMKND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBKEFJKMKND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKEFJKMKND_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBKEFJKMKND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
