#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define POANHJJGELB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CA99500)
#define POANHJJGELB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CA99470)
#define POANHJJGELB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CA99220)
#define POANHJJGELB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA994F0)

inline static constexpr unsigned int POANHJJGELB_TypeDefinitionIndex = 77040;

class POANHJJGELB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* BBPGELLAKCP; // 0x18
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x20
	::JCDKDPFBJEG* BBGAJPKGILG; // 0x28
	::UnityEngine::GameObject* OKHDOCDPJHN; // 0x30
	::UnityEngine::GameObject* AOJELDACKAM; // 0x38
	::UnityEngine::GameObject* PNKHJFEEMBH; // 0x40
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x48
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x50
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x58
	::JCDKDPFBJEG* GOHCNFKOJFK; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POANHJJGELB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POANHJJGELB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POANHJJGELB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POANHJJGELB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
