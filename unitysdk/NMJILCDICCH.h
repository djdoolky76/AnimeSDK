#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NMJILCDICCH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11EF8CC0)
#define NMJILCDICCH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11EF8BF0)
#define NMJILCDICCH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11EF8AA0)
#define NMJILCDICCH__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF8CB0)

inline static constexpr unsigned int NMJILCDICCH_TypeDefinitionIndex = 96862;

class NMJILCDICCH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* OOFICJCDGPN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMJILCDICCH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMJILCDICCH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMJILCDICCH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMJILCDICCH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
