#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NMPNOEHLCJB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x137EB2B0)
#define NMPNOEHLCJB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x137EB1E0)
#define NMPNOEHLCJB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x137EB070)
#define NMPNOEHLCJB__CTOR_OFFSET UNITYSDK_OFFSET(0x137EB2A0)

inline static constexpr unsigned int NMPNOEHLCJB_TypeDefinitionIndex = 49376;

class NMPNOEHLCJB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMPNOEHLCJB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMPNOEHLCJB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMPNOEHLCJB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMPNOEHLCJB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
