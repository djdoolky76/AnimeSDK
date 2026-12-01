#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define MJLEAKOPMAJ_GBLDGONMIIC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x21178900)
#define MJLEAKOPMAJ_GBLDGONMIIC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x211788A0)
#define MJLEAKOPMAJ_GBLDGONMIIC__CTOR_OFFSET UNITYSDK_OFFSET(0x211788F0)

inline static constexpr unsigned int MJLEAKOPMAJ_GBLDGONMIIC_TypeDefinitionIndex = 98865;

class MJLEAKOPMAJ_GBLDGONMIIC : public ::NCDBOLPGMJP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_GBLDGONMIIC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_GBLDGONMIIC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_GBLDGONMIIC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
