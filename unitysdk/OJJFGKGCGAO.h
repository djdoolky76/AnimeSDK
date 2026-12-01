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

#define OJJFGKGCGAO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A941C0)
#define OJJFGKGCGAO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A940A0)
#define OJJFGKGCGAO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A93CE0)
#define OJJFGKGCGAO__CTOR_OFFSET UNITYSDK_OFFSET(0x18A941B0)

inline static constexpr unsigned int OJJFGKGCGAO_TypeDefinitionIndex = 41501;

class OJJFGKGCGAO : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* DIMHENJBEHB; // 0x18
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x20
	::FBHGBBPGIDE* LMNOICBPHPG; // 0x28
	::FBHGBBPGIDE* GGLNAMGELPH; // 0x30
	::UnityEngine::RectTransform* BIHKJGCEKDI; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x48
	::UnityEngine::RectTransform* FPILPGHFIEF; // 0x50
	::UnityEngine::RectTransform* KGALKFDFAGC; // 0x58
	::MoleMole::MonoUIColorCollection* OGJAGBHDCOM; // 0x60
	::FBHGBBPGIDE* BMMOEABFFDP; // 0x68
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x70
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x78
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x80
	::FBHGBBPGIDE* OIDJEPIMOHL; // 0x88
	::UnityEngine::RectTransform* FFPGPLPJENC; // 0x90
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x98
	::UnityEngine::RectTransform* KHJABIEPAKA; // 0xA0
	::UnityEngine::RectTransform* EDAAKAMOIEK; // 0xA8
	::UnityEngine::RectTransform* IFCHJBJFBOD; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJFGKGCGAO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJJFGKGCGAO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJFGKGCGAO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJJFGKGCGAO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
