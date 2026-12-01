#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define GMLHKFIAONN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x168588E0)
#define GMLHKFIAONN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16858850)
#define GMLHKFIAONN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16858710)
#define GMLHKFIAONN__CTOR_OFFSET UNITYSDK_OFFSET(0x168588D0)

inline static constexpr unsigned int GMLHKFIAONN_TypeDefinitionIndex = 44579;

class GMLHKFIAONN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLHKFIAONN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMLHKFIAONN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLHKFIAONN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMLHKFIAONN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
