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

#define CINMDIKBNLA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x199E1740)
#define CINMDIKBNLA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x199E1670)
#define CINMDIKBNLA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x199E13B0)
#define CINMDIKBNLA__CTOR_OFFSET UNITYSDK_OFFSET(0x199E1730)

inline static constexpr unsigned int CINMDIKBNLA_TypeDefinitionIndex = 78910;

class CINMDIKBNLA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HPJCPJJCAAM; // 0x20
	::JCDKDPFBJEG* OIDJNMCNFHF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NCAGDCLJPIM; // 0x30
	::JCDKDPFBJEG* DCJDIBLOLFO; // 0x38
	::FBHGBBPGIDE* IJHBNAPBHNC; // 0x40
	::UnityEngine::GameObject* BHODAMANFCJ; // 0x48
	::UnityEngine::GameObject* NLEJEAAEPLI; // 0x50
	::FBHGBBPGIDE* INKPCKOHJDG; // 0x58
	::UnityEngine::GameObject* LONMEPCMPAJ; // 0x60
	::JCDKDPFBJEG* BAAAODEECNP; // 0x68
	::UnityEngine::GameObject* CDLDJICOHHI; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINMDIKBNLA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CINMDIKBNLA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CINMDIKBNLA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINMDIKBNLA_OOMHGIGLFKE_OFFSET))(this);
	}
};
