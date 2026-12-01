#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ADHOCJKIIGB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1992A020)
#define ADHOCJKIIGB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19929EE0)
#define ADHOCJKIIGB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19929C10)
#define ADHOCJKIIGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1992A010)

inline static constexpr unsigned int ADHOCJKIIGB_TypeDefinitionIndex = 69558;

class ADHOCJKIIGB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FCHMHPHLBDP; // 0x18
	::FBHGBBPGIDE* KIAIFHINPDD; // 0x20
	::JCDKDPFBJEG* ECKDOFOOAFL; // 0x28
	::UnityEngine::GameObject* OOFICJCDGPN; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::EBCLJGKEICM* NHJDNNHJMNA; // 0x40
	::FBHGBBPGIDE* BELADGPACOJ; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50
	::JCDKDPFBJEG* FNBJAGGBKKP; // 0x58
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x60
	::FBHGBBPGIDE* IDMLJNGHKOB; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHOCJKIIGB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADHOCJKIIGB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHOCJKIIGB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADHOCJKIIGB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
