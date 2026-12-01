#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define PLDGPMMAKEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A9CEE0)
#define PLDGPMMAKEH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A9CE30)
#define PLDGPMMAKEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A9CB80)
#define PLDGPMMAKEH__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9CED0)

inline static constexpr unsigned int PLDGPMMAKEH_TypeDefinitionIndex = 70140;

class PLDGPMMAKEH : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadSelectable* FHBIECCEGHJ; // 0x18
	::MoleMole::MonoGamepadCustomList* LHHGDADPNMM; // 0x20
	::UnityEngine::GameObject* LFPNICELOEA; // 0x28
	::MoleMole::MonoGamepadModule* KCDMIGPFJAN; // 0x30
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x38
	::FBHGBBPGIDE* MNNJEKOBBGB; // 0x40
	::UnityEngine::GameObject* OIKBPMFHIKA; // 0x48
	::UnityEngine::GameObject* OFNFKIOIKME; // 0x50
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x58
	::UnityEngine::GameObject* NHGGPBEIGPE; // 0x60
	::UnityEngine::GameObject* CPBAPDBAKON; // 0x68
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x70
	::JCDKDPFBJEG* NJHBKCGHBMO; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDGPMMAKEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLDGPMMAKEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLDGPMMAKEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDGPMMAKEH_OOMHGIGLFKE_OFFSET))(this);
	}
};
