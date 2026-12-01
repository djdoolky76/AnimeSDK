#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define OLLDPEALHFB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15E11160)
#define OLLDPEALHFB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15E11040)
#define OLLDPEALHFB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15E10D60)
#define OLLDPEALHFB__CTOR_OFFSET UNITYSDK_OFFSET(0x15E11150)

inline static constexpr unsigned int OLLDPEALHFB_TypeDefinitionIndex = 53204;

class OLLDPEALHFB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DGGBIKKMKEP; // 0x18
	::UnityEngine::GameObject* INIIAEGKFKD; // 0x20
	::UnityEngine::GameObject* CAAGMAOAFPJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CKECNABFIPL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JHKFBJGDMNP; // 0x40
	::UnityEngine::GameObject* BCPPNGNKMCO; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x50
	::FBHGBBPGIDE* AINHCABPPGK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x60
	::UnityEngine::GameObject* CFHMEMLHKDD; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* JFCMMKMIKNB; // 0x70
	::FBHGBBPGIDE* OKAANDEPDCP; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* MAJFKOBCKHI; // 0x80
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x88
	::FBHGBBPGIDE* EIKMMCLKAHC; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* CCDLBKBOLGM; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLDPEALHFB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLLDPEALHFB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLDPEALHFB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLLDPEALHFB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
