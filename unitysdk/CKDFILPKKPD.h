#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define CKDFILPKKPD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192C1E60)
#define CKDFILPKKPD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x192C1D00)
#define CKDFILPKKPD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192C1AC0)
#define CKDFILPKKPD__CTOR_OFFSET UNITYSDK_OFFSET(0x192C1E50)

inline static constexpr unsigned int CKDFILPKKPD_TypeDefinitionIndex = 70418;

class CKDFILPKKPD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IOLCINJHOBP; // 0x18
	::FBHGBBPGIDE* JKIACLBEBNJ; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::JCDKDPFBJEG* OKPKAFPAKOP; // 0x30
	::UnityEngine::RectTransform* DHPOJAKMOOE; // 0x38
	::FBHGBBPGIDE* FELJKILINAA; // 0x40
	::FBHGBBPGIDE* CCHEIEEBCEE; // 0x48
	::UnityEngine::RectTransform* MOONCIIJAKD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKDFILPKKPD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKDFILPKKPD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKDFILPKKPD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKDFILPKKPD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
