#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define OPLEKLMPBHA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1958C570)
#define OPLEKLMPBHA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1958C4E0)
#define OPLEKLMPBHA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1958C340)
#define OPLEKLMPBHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1958C560)

inline static constexpr unsigned int OPLEKLMPBHA_TypeDefinitionIndex = 45995;

class OPLEKLMPBHA : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x18
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x20
	::UnityEngine::UI::Extension::UISlider* FLPGEGLNDOM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLEKLMPBHA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPLEKLMPBHA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLEKLMPBHA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPLEKLMPBHA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
