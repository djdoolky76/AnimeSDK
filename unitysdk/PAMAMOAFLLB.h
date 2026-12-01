#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define PAMAMOAFLLB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15058C10)
#define PAMAMOAFLLB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15058B80)
#define PAMAMOAFLLB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x150588F0)
#define PAMAMOAFLLB__CTOR_OFFSET UNITYSDK_OFFSET(0x15058C00)

inline static constexpr unsigned int PAMAMOAFLLB_TypeDefinitionIndex = 70937;

class PAMAMOAFLLB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* LFPNICELOEA; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::GameObject* OIKBPMFHIKA; // 0x28
	::UnityEngine::GameObject* OFNFKIOIKME; // 0x30
	::MoleMole::MonoGamepadCustomList* LHHGDADPNMM; // 0x38
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x40
	::UnityEngine::GameObject* CPBAPDBAKON; // 0x48
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x50
	::MoleMole::MonoGamepadSelectable* FHBIECCEGHJ; // 0x58
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x60
	::UnityEngine::RectTransform* BOCKDGILJPE; // 0x68
	::UnityEngine::GameObject* NHGGPBEIGPE; // 0x70
	::MoleMole::MonoGamepadModule* KCDMIGPFJAN; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMAMOAFLLB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAMAMOAFLLB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMAMOAFLLB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAMAMOAFLLB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
