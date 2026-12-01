#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EDPCELANHCH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B7BB90)
#define EDPCELANHCH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19B7BAE0)
#define EDPCELANHCH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B7B710)
#define EDPCELANHCH__CTOR_OFFSET UNITYSDK_OFFSET(0x19B7BB80)

inline static constexpr unsigned int EDPCELANHCH_TypeDefinitionIndex = 85038;

class EDPCELANHCH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* CDLDJICOHHI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DOBLEBKAMIC; // 0x20
	::UnityEngine::GameObject* KAPJCNLIPNI; // 0x28
	::UnityEngine::GameObject* NLEJEAAEPLI; // 0x30
	::JCDKDPFBJEG* KIPNPGHDHGH; // 0x38
	::JCDKDPFBJEG* MNFAOGECJNP; // 0x40
	::UnityEngine::GameObject* GKMAHDPLFCF; // 0x48
	::FBHGBBPGIDE* IJHBNAPBHNC; // 0x50
	::UnityEngine::GameObject* BHODAMANFCJ; // 0x58
	::UnityEngine::GameObject* LONMEPCMPAJ; // 0x60
	::UnityEngine::GameObject* CNDCLFMMOLP; // 0x68
	::UnityEngine::GameObject* LDMKGPLBEIO; // 0x70
	::UnityEngine::GameObject* HAPKBDJNMDI; // 0x78
	::JCDKDPFBJEG* OIDJNMCNFHF; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* NEOBHBBHLHE; // 0x88
	::UnityEngine::GameObject* BKALPGDIIBL; // 0x90
	::EBCLJGKEICM* FEFFLKMBOFA; // 0x98
	::JCDKDPFBJEG* DCJDIBLOLFO; // 0xA0
	::UnityEngine::GameObject* FOECCMCJLND; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* HPJCPJJCAAM; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* NCAGDCLJPIM; // 0xB8
	::JCDKDPFBJEG* BAAAODEECNP; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPCELANHCH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDPCELANHCH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPCELANHCH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDPCELANHCH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
