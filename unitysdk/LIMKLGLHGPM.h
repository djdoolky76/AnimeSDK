#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LIMKLGLHGPM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D93200)
#define LIMKLGLHGPM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D93170)
#define LIMKLGLHGPM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D92FC0)
#define LIMKLGLHGPM__CTOR_OFFSET UNITYSDK_OFFSET(0x15D931F0)

inline static constexpr unsigned int LIMKLGLHGPM_TypeDefinitionIndex = 57607;

class LIMKLGLHGPM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* CCLIFPHMPAC; // 0x18
	::JCDKDPFBJEG* KKNENPOHNIM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BCMEHODPCKN; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMKLGLHGPM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIMKLGLHGPM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMKLGLHGPM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIMKLGLHGPM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
