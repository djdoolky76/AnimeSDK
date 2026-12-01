#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define NEEKLAAIPOH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12072280)
#define NEEKLAAIPOH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12072190)
#define NEEKLAAIPOH__CTOR_OFFSET UNITYSDK_OFFSET(0x12072270)

inline static constexpr unsigned int NEEKLAAIPOH_TypeDefinitionIndex = 84240;

class NEEKLAAIPOH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x18
	::JCDKDPFBJEG* MJBKMACBHLK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEKLAAIPOH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEEKLAAIPOH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEEKLAAIPOH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
