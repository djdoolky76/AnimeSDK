#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HLHAEAHBDBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C712A70)
#define HLHAEAHBDBA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C7129E0)
#define HLHAEAHBDBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C7127E0)
#define HLHAEAHBDBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C712A60)

inline static constexpr unsigned int HLHAEAHBDBA_TypeDefinitionIndex = 49531;

class HLHAEAHBDBA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJOPCMPBPJL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OCDHKMLGLEL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PAGOMNCHDDC; // 0x28
	::FBHGBBPGIDE* MDBKAPMJEML; // 0x30
	::JCDKDPFBJEG* GICAJPMCKMP; // 0x38
	::UnityEngine::Transform* ICFJMGMEBKM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* CELOFHKPNIO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHAEAHBDBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLHAEAHBDBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLHAEAHBDBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHAEAHBDBA_OOMHGIGLFKE_OFFSET))(this);
	}
};
