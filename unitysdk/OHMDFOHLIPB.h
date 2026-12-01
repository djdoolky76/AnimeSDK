#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OHMDFOHLIPB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15039170)
#define OHMDFOHLIPB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15039060)
#define OHMDFOHLIPB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15038E10)
#define OHMDFOHLIPB__CTOR_OFFSET UNITYSDK_OFFSET(0x15039160)

inline static constexpr unsigned int OHMDFOHLIPB_TypeDefinitionIndex = 48079;

class OHMDFOHLIPB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FOCDDNJHJFA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x28
	::UnityEngine::GameObject* NPLMEOCFDGD; // 0x30
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x38
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KLODOLHKJJA; // 0x48
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x50
	::FBHGBBPGIDE* KEMPAACFBHH; // 0x58
	::UnityEngine::GameObject* DINDPAJHBMC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMDFOHLIPB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHMDFOHLIPB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHMDFOHLIPB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMDFOHLIPB_OOMHGIGLFKE_OFFSET))(this);
	}
};
