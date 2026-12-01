#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define MOGDDABGOKD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x132F1E00)
#define MOGDDABGOKD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x132F1D50)
#define MOGDDABGOKD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x132F1B60)
#define MOGDDABGOKD__CTOR_OFFSET UNITYSDK_OFFSET(0x132F1DF0)

inline static constexpr unsigned int MOGDDABGOKD_TypeDefinitionIndex = 52135;

class MOGDDABGOKD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x18
	::UnityEngine::GameObject* PNKHJFEEMBH; // 0x20
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x28
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x30
	::UnityEngine::GameObject* OKHDOCDPJHN; // 0x38
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGDDABGOKD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOGDDABGOKD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGDDABGOKD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOGDDABGOKD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
