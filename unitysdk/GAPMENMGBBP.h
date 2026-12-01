#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GAPMENMGBBP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x140767D0)
#define GAPMENMGBBP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x140766C0)
#define GAPMENMGBBP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14076520)
#define GAPMENMGBBP__CTOR_OFFSET UNITYSDK_OFFSET(0x140767C0)

inline static constexpr unsigned int GAPMENMGBBP_TypeDefinitionIndex = 55540;

class GAPMENMGBBP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::FBHGBBPGIDE* HBHOGKPIEJF; // 0x20
	::FBHGBBPGIDE* PMEMCLNHDJD; // 0x28
	::FBHGBBPGIDE* BBBELCDHMFP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAPMENMGBBP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GAPMENMGBBP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAPMENMGBBP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GAPMENMGBBP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
