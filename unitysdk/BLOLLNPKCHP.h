#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define BLOLLNPKCHP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15A90BF0)
#define BLOLLNPKCHP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15A909B0)
#define BLOLLNPKCHP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A90510)
#define BLOLLNPKCHP__CTOR_OFFSET UNITYSDK_OFFSET(0x15A90BE0)

inline static constexpr unsigned int BLOLLNPKCHP_TypeDefinitionIndex = 64061;

class BLOLLNPKCHP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x18
	::UnityEngine::Transform* DBIFPLCPPIB; // 0x20
	::UnityEngine::Transform* FEPGCCMMCLC; // 0x28
	::UnityEngine::Transform* KGALKFDFAGC; // 0x30
	::UnityEngine::Transform* FDPOJHKPGIB; // 0x38
	::FBHGBBPGIDE* DCJCICLIIMH; // 0x40
	::FBHGBBPGIDE* GHLLILLPCIC; // 0x48
	::FBHGBBPGIDE* BKEHNIGEMJK; // 0x50
	::FBHGBBPGIDE* MFIGGEJGNLJ; // 0x58
	::FBHGBBPGIDE* JGNDNAHJFGA; // 0x60
	::FBHGBBPGIDE* HGEKNBHBJLE; // 0x68
	::FBHGBBPGIDE* ELENJEKOOIO; // 0x70
	::UnityEngine::Transform* KIGMGOLJJDM; // 0x78
	::UnityEngine::Transform* GIHFOLMLALG; // 0x80
	::UnityEngine::Transform* JMPFBKLJJBH; // 0x88
	::UnityEngine::Animation* DEMJBFLJFJC; // 0x90
	::UnityEngine::Transform* LHPCAEDMBMD; // 0x98
	::UnityEngine::Transform* PHLNDKHAEMG; // 0xA0
	::UnityEngine::Transform* ADBGCNADCIA; // 0xA8
	::UnityEngine::Animation* NGIAEDGPNKK; // 0xB0
	::UnityEngine::Transform* OLJIABDHKKO; // 0xB8
	::FBHGBBPGIDE* KIKLMJCNEPO; // 0xC0
	::UnityEngine::Transform* MHBFCEHOCIF; // 0xC8
	::EBCLJGKEICM* LCFMKFKKGOE; // 0xD0
	::FBHGBBPGIDE* AGFOIPONPCM; // 0xD8
	::UnityEngine::Transform* DCLMEJONFJK; // 0xE0
	::UnityEngine::Transform* MGDPJCNFMHF; // 0xE8
	::FBHGBBPGIDE* FBKELEMEBKG; // 0xF0
	::UnityEngine::Transform* ICHNNCGMOPG; // 0xF8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOLLNPKCHP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLOLLNPKCHP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLOLLNPKCHP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOLLNPKCHP_OOMHGIGLFKE_OFFSET))(this);
	}
};
