#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LIDOCCFDIBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11D32B30)
#define LIDOCCFDIBE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11D32AA0)
#define LIDOCCFDIBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11D32900)
#define LIDOCCFDIBE__CTOR_OFFSET UNITYSDK_OFFSET(0x11D32B20)

inline static constexpr unsigned int LIDOCCFDIBE_TypeDefinitionIndex = 65203;

class LIDOCCFDIBE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KGLPFIDHAKC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IPLPOMFJEAL; // 0x20
	::JCDKDPFBJEG* LCKLIFBAPGH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDOCCFDIBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIDOCCFDIBE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIDOCCFDIBE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDOCCFDIBE_OOMHGIGLFKE_OFFSET))(this);
	}
};
