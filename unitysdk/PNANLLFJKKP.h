#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define PNANLLFJKKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16611960)
#define PNANLLFJKKP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x166118D0)
#define PNANLLFJKKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16611700)
#define PNANLLFJKKP__CTOR_OFFSET UNITYSDK_OFFSET(0x16611950)

inline static constexpr unsigned int PNANLLFJKKP_TypeDefinitionIndex = 46731;

class PNANLLFJKKP : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* DKNDAMLFNKE; // 0x18
	::UnityEngine::RectTransform* EDDKCBFOOJO; // 0x20
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x28
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x30
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNANLLFJKKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNANLLFJKKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNANLLFJKKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNANLLFJKKP_OOMHGIGLFKE_OFFSET))(this);
	}
};
