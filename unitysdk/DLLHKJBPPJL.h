#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define DLLHKJBPPJL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A22610)
#define DLLHKJBPPJL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A223A0)
#define DLLHKJBPPJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A21EC0)
#define DLLHKJBPPJL__CTOR_OFFSET UNITYSDK_OFFSET(0x19A22600)

inline static constexpr unsigned int DLLHKJBPPJL_TypeDefinitionIndex = 48468;

class DLLHKJBPPJL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OJKJPCFMALI; // 0x18
	::UnityEngine::GameObject* OEDLIBLMDLM; // 0x20
	::FBHGBBPGIDE* AGHJECLCKGL; // 0x28
	::EBCLJGKEICM* PNOBMJALFGJ; // 0x30
	::UnityEngine::GameObject* DPKOBGJENHD; // 0x38
	::FBHGBBPGIDE* CIPDIEHDOCM; // 0x40
	::FBHGBBPGIDE* GNDDMDENCPO; // 0x48
	::UnityEngine::GameObject* IEGAEEPBNJF; // 0x50
	::FBHGBBPGIDE* MENLFJCCBHG; // 0x58
	::JCDKDPFBJEG* PDFNMNJNPAE; // 0x60
	::UnityEngine::GameObject* FIHJNEGEDCI; // 0x68
	::FBHGBBPGIDE* PDLLFBCDHOE; // 0x70
	::FBHGBBPGIDE* NGPJAAAHNMN; // 0x78
	::UnityEngine::GameObject* CPPKOMECPEO; // 0x80
	::UnityEngine::GameObject* LIKIOBNAGKP; // 0x88
	::UnityEngine::GameObject* PNHMGNIBJKI; // 0x90
	::UnityEngine::GameObject* OOBOAIHAAFA; // 0x98
	::FBHGBBPGIDE* HEAJFAHAADP; // 0xA0
	::FBHGBBPGIDE* KJHNJEOAAJK; // 0xA8
	::FBHGBBPGIDE* EFGPLHJJOGD; // 0xB0
	::UnityEngine::GameObject* NLJJMAAJJFJ; // 0xB8
	::FBHGBBPGIDE* NPGEKOMDLGP; // 0xC0
	::FBHGBBPGIDE* MKPPHGGCMOF; // 0xC8
	::FBHGBBPGIDE* AJJFDCHLECK; // 0xD0
	::UnityEngine::GameObject* PPFFBOJJOMC; // 0xD8
	::UnityEngine::GameObject* PDBNBBMBENL; // 0xE0
	::JCDKDPFBJEG* FACOEGAIEKF; // 0xE8
	::UnityEngine::GameObject* PKLCEHNGCBN; // 0xF0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLHKJBPPJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLLHKJBPPJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLLHKJBPPJL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLHKJBPPJL_OOMHGIGLFKE_OFFSET))(this);
	}
};
