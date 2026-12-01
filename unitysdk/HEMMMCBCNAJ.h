#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Slider; }

#define HEMMMCBCNAJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173D5CF0)
#define HEMMMCBCNAJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173D5C50)
#define HEMMMCBCNAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x173D5CE0)

inline static constexpr unsigned int HEMMMCBCNAJ_TypeDefinitionIndex = 43490;

class HEMMMCBCNAJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Slider* NLNNKFOHMBG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMMMCBCNAJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEMMMCBCNAJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEMMMCBCNAJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
