#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MiniUIGameCurvesRenderer;
namespace MoleMole { class MonoUICurveConfig; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define HFOCBEHHGJA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18C01620)
#define HFOCBEHHGJA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18C01590)
#define HFOCBEHHGJA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18C012F0)
#define HFOCBEHHGJA__CTOR_OFFSET UNITYSDK_OFFSET(0x18C01610)

inline static constexpr unsigned int HFOCBEHHGJA_TypeDefinitionIndex = 68093;

class HFOCBEHHGJA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HOPMKIJBLDP; // 0x18
	::MoleMole::MonoUICurveConfig* PCPDLONBJBM; // 0x20
	::UnityEngine::GameObject* PNFHAFHHJNC; // 0x28
	::UnityEngine::GameObject* ILMGDMHIHPN; // 0x30
	::UnityEngine::GameObject* BLGPGLHAHNM; // 0x38
	::FBHGBBPGIDE* JHPJAIJFBJH; // 0x40
	::UnityEngine::Transform* EAFJHNNOANI; // 0x48
	::MiniUIGameCurvesRenderer* MDMPLGAGGBC; // 0x50
	::JCDKDPFBJEG* KMAKOEJMGCB; // 0x58
	::UnityEngine::GameObject* GIDODOPONFP; // 0x60
	::UnityEngine::GameObject* CHMKBGGIPHG; // 0x68
	::MiniUIGameCurvesRenderer* DDOJBCGDHHC; // 0x70
	::UnityEngine::GameObject* PODACDIMNOP; // 0x78
	::UnityEngine::GameObject* AFNDPFGKDMC; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFOCBEHHGJA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFOCBEHHGJA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFOCBEHHGJA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFOCBEHHGJA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
