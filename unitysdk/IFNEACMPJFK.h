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

#define IFNEACMPJFK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1167B320)
#define IFNEACMPJFK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1167B290)
#define IFNEACMPJFK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1167B020)
#define IFNEACMPJFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1167B310)

inline static constexpr unsigned int IFNEACMPJFK_TypeDefinitionIndex = 89610;

class IFNEACMPJFK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x18
	::UnityEngine::GameObject* NHGGPBEIGPE; // 0x20
	::UnityEngine::GameObject* OFNFKIOIKME; // 0x28
	::UnityEngine::GameObject* LFPNICELOEA; // 0x30
	::UnityEngine::GameObject* OIKBPMFHIKA; // 0x38
	::MoleMole::MonoGamepadCustomList* LHHGDADPNMM; // 0x40
	::MoleMole::MonoGamepadSelectable* FHBIECCEGHJ; // 0x48
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x50
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x58
	::UnityEngine::GameObject* CPBAPDBAKON; // 0x60
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x68
	::MoleMole::MonoGamepadModule* KCDMIGPFJAN; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNEACMPJFK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFNEACMPJFK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNEACMPJFK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFNEACMPJFK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
