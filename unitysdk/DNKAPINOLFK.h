#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DNKAPINOLFK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19F11530)
#define DNKAPINOLFK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19F114A0)
#define DNKAPINOLFK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19F11350)
#define DNKAPINOLFK__CTOR_OFFSET UNITYSDK_OFFSET(0x19F11520)

inline static constexpr unsigned int DNKAPINOLFK_TypeDefinitionIndex = 79756;

class DNKAPINOLFK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKAPINOLFK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNKAPINOLFK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNKAPINOLFK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKAPINOLFK_OOMHGIGLFKE_OFFSET))(this);
	}
};
