#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define PBCIAECEBHP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14D5DD10)
#define PBCIAECEBHP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14D5DC10)
#define PBCIAECEBHP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D5DA70)
#define PBCIAECEBHP__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5DD00)

inline static constexpr unsigned int PBCIAECEBHP_TypeDefinitionIndex = 50539;

class PBCIAECEBHP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MODOADNHEMH; // 0x18
	::FBHGBBPGIDE* PICFKLGMNFA; // 0x20
	::FBHGBBPGIDE* ODDLENICFIP; // 0x28
	::FBHGBBPGIDE* LICFOLKIBLD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCIAECEBHP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBCIAECEBHP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCIAECEBHP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBCIAECEBHP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
