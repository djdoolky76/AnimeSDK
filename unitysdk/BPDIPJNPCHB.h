#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define BPDIPJNPCHB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1540AC20)
#define BPDIPJNPCHB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1540AB90)
#define BPDIPJNPCHB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1540A9E0)
#define BPDIPJNPCHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1540AC10)

inline static constexpr unsigned int BPDIPJNPCHB_TypeDefinitionIndex = 94546;

class BPDIPJNPCHB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::UnityEngine::RectTransform* MPCODKIMFOL; // 0x28
	::UnityEngine::UI::Extension::UISlider* FLPGEGLNDOM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPDIPJNPCHB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPDIPJNPCHB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPDIPJNPCHB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPDIPJNPCHB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
