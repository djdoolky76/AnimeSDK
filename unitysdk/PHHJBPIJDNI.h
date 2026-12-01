#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define PHHJBPIJDNI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x195A1E40)
#define PHHJBPIJDNI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x195A1DB0)
#define PHHJBPIJDNI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x195A1C30)
#define PHHJBPIJDNI__CTOR_OFFSET UNITYSDK_OFFSET(0x195A1E30)

inline static constexpr unsigned int PHHJBPIJDNI_TypeDefinitionIndex = 66254;

class PHHJBPIJDNI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DFDINFMFELD; // 0x18
	::JCDKDPFBJEG* IHMLECEGFFH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHJBPIJDNI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHHJBPIJDNI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHJBPIJDNI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHHJBPIJDNI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
