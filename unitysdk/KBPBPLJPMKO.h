#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KBPBPLJPMKO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E54BE0)
#define KBPBPLJPMKO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E54AF0)
#define KBPBPLJPMKO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E54960)
#define KBPBPLJPMKO__CTOR_OFFSET UNITYSDK_OFFSET(0x17E54BD0)

inline static constexpr unsigned int KBPBPLJPMKO_TypeDefinitionIndex = 64941;

class KBPBPLJPMKO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x20
	::FBHGBBPGIDE* GAAFMDBEAKN; // 0x28
	::FBHGBBPGIDE* BIKKOGALHHD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPBPLJPMKO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBPBPLJPMKO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPBPLJPMKO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBPBPLJPMKO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
