#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LEKGGEBELBN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1680C260)
#define LEKGGEBELBN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1680C1D0)
#define LEKGGEBELBN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1680C030)
#define LEKGGEBELBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1680C250)

inline static constexpr unsigned int LEKGGEBELBN_TypeDefinitionIndex = 40681;

class LEKGGEBELBN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HENJDKACPII; // 0x18
	::FBHGBBPGIDE* KGLPFIDHAKC; // 0x20
	::JCDKDPFBJEG* LCKLIFBAPGH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKGGEBELBN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEKGGEBELBN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEKGGEBELBN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKGGEBELBN_OOMHGIGLFKE_OFFSET))(this);
	}
};
