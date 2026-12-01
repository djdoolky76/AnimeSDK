#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }

#define DFMIGIGKJAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10436390)
#define DFMIGIGKJAC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10436220)
#define DFMIGIGKJAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10436000)
#define DFMIGIGKJAC__CTOR_OFFSET UNITYSDK_OFFSET(0x10436380)

inline static constexpr unsigned int DFMIGIGKJAC_TypeDefinitionIndex = 75207;

class DFMIGIGKJAC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* GICEMLJPHFO; // 0x18
	::FBHGBBPGIDE* KMPPKHPBMEB; // 0x20
	::FBHGBBPGIDE* GKDELFIOHDE; // 0x28
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x30
	::FBHGBBPGIDE* DDDADLMEDFJ; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::FBHGBBPGIDE* KJLEHKLNJPJ; // 0x48
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMIGIGKJAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFMIGIGKJAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMIGIGKJAC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFMIGIGKJAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
