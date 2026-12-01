#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define GEPMGEKEHCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x138B79A0)
#define GEPMGEKEHCD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x138B78D0)
#define GEPMGEKEHCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x138B7750)
#define GEPMGEKEHCD__CTOR_OFFSET UNITYSDK_OFFSET(0x138B7990)

inline static constexpr unsigned int GEPMGEKEHCD_TypeDefinitionIndex = 95038;

class GEPMGEKEHCD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x18
	::EBCLJGKEICM* LJNJLBAILFO; // 0x20
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPMGEKEHCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GEPMGEKEHCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GEPMGEKEHCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPMGEKEHCD_OOMHGIGLFKE_OFFSET))(this);
	}
};
