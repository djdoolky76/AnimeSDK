#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define LHGNPHHMABI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15A06980)
#define LHGNPHHMABI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15A068F0)
#define LHGNPHHMABI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A067B0)
#define LHGNPHHMABI__CTOR_OFFSET UNITYSDK_OFFSET(0x15A06970)

inline static constexpr unsigned int LHGNPHHMABI_TypeDefinitionIndex = 52230;

class LHGNPHHMABI : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MAONGLHPEOG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGNPHHMABI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHGNPHHMABI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGNPHHMABI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHGNPHHMABI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
