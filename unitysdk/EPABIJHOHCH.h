#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoUIColorCollection; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define EPABIJHOHCH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17132010)
#define EPABIJHOHCH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17131EF0)
#define EPABIJHOHCH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17131B30)
#define EPABIJHOHCH__CTOR_OFFSET UNITYSDK_OFFSET(0x17132000)

inline static constexpr unsigned int EPABIJHOHCH_TypeDefinitionIndex = 51435;

class EPABIJHOHCH : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x28
	::FBHGBBPGIDE* OIDJEPIMOHL; // 0x30
	::UnityEngine::RectTransform* IFCHJBJFBOD; // 0x38
	::FBHGBBPGIDE* GGLNAMGELPH; // 0x40
	::FBHGBBPGIDE* BMMOEABFFDP; // 0x48
	::UnityEngine::RectTransform* FFPGPLPJENC; // 0x50
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x58
	::UnityEngine::RectTransform* KGALKFDFAGC; // 0x60
	::MoleMole::MonoUIColorCollection* OGJAGBHDCOM; // 0x68
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x70
	::UnityEngine::RectTransform* EDAAKAMOIEK; // 0x78
	::UnityEngine::RectTransform* BIHKJGCEKDI; // 0x80
	::UnityEngine::RectTransform* KHJABIEPAKA; // 0x88
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x90
	::FBHGBBPGIDE* LMNOICBPHPG; // 0x98
	::UnityEngine::RectTransform* FPILPGHFIEF; // 0xA0
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0xA8
	::JCDKDPFBJEG* DIMHENJBEHB; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPABIJHOHCH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPABIJHOHCH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPABIJHOHCH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPABIJHOHCH_OOMHGIGLFKE_OFFSET))(this);
	}
};
