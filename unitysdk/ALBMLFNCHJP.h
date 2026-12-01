#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define ALBMLFNCHJP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CE88830)
#define ALBMLFNCHJP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CE88760)
#define ALBMLFNCHJP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CE885B0)
#define ALBMLFNCHJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE88820)

inline static constexpr unsigned int ALBMLFNCHJP_TypeDefinitionIndex = 49080;

class ALBMLFNCHJP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* HPGCJFPHPKB; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28
	::UnityEngine::UI::Text* EDCBMCACBLK; // 0x30
	::UnityEngine::UI::Text* NMEPGGIEJIL; // 0x38
	::MonoUITableScrollV2* BDMKEHFDGNI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBMLFNCHJP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALBMLFNCHJP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALBMLFNCHJP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBMLFNCHJP_OOMHGIGLFKE_OFFSET))(this);
	}
};
