#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HFMLEBEHMMD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17572210)
#define HFMLEBEHMMD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17572140)
#define HFMLEBEHMMD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17571FC0)
#define HFMLEBEHMMD__CTOR_OFFSET UNITYSDK_OFFSET(0x17572200)

inline static constexpr unsigned int HFMLEBEHMMD_TypeDefinitionIndex = 73249;

class HFMLEBEHMMD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GGGNEKFEPGO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NDJIFHIHLBN; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OBMDMJJAGBC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMLEBEHMMD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFMLEBEHMMD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFMLEBEHMMD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMLEBEHMMD_OOMHGIGLFKE_OFFSET))(this);
	}
};
