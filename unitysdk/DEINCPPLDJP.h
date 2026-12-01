#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DEINCPPLDJP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19637FE0)
#define DEINCPPLDJP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19637EA0)
#define DEINCPPLDJP__CTOR_OFFSET UNITYSDK_OFFSET(0x19637FD0)

inline static constexpr unsigned int DEINCPPLDJP_TypeDefinitionIndex = 71437;

class DEINCPPLDJP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PKAIBAEPIBA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DEFCEHLPIPL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x28
	::UnityEngine::GameObject* ENPOIPIJIKC; // 0x30
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEINCPPLDJP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEINCPPLDJP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEINCPPLDJP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
