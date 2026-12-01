#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadSpaceList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define NPLGAAAADOH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x108CE140)
#define NPLGAAAADOH_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x108CE1E0)
#define NPLGAAAADOH_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x108CE0A0)
#define NPLGAAAADOH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x108CDFD0)
#define NPLGAAAADOH__CTOR_OFFSET UNITYSDK_OFFSET(0x108CE130)

inline static constexpr unsigned int NPLGAAAADOH_TypeDefinitionIndex = 75585;

class NPLGAAAADOH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AEAELOAJAIO; // 0x18
	::UnityEngine::RectTransform* JLLGEHJDFDA; // 0x20
	::UnityEngine::GameObject* FKJACPEMBGP; // 0x28
	::MoleMole::MonoGamepadSpaceList* JPNNLLINIOK; // 0x30
	::JCDKDPFBJEG* IINPKEAJJEA; // 0x38
	::EBCLJGKEICM* LPNPJPEMHIH; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLGAAAADOH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPLGAAAADOH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + NPLGAAAADOH_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPLGAAAADOH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + NPLGAAAADOH_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
