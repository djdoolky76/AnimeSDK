#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HHBFCNEPDMK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15CA0550)
#define HHBFCNEPDMK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15CA04C0)
#define HHBFCNEPDMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15CA0320)
#define HHBFCNEPDMK__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA0540)

inline static constexpr unsigned int HHBFCNEPDMK_TypeDefinitionIndex = 41566;

class HHBFCNEPDMK : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* LCKLIFBAPGH; // 0x18
	::FBHGBBPGIDE* KGLPFIDHAKC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HENJDKACPII; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBFCNEPDMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHBFCNEPDMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBFCNEPDMK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHBFCNEPDMK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
