#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define BMMJEIGENOG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1391D630)
#define BMMJEIGENOG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1391D580)
#define BMMJEIGENOG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1391D400)
#define BMMJEIGENOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1391D620)

inline static constexpr unsigned int BMMJEIGENOG_TypeDefinitionIndex = 40008;

class BMMJEIGENOG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* KDGGDOJEPHC; // 0x18
	::FBHGBBPGIDE* NHIDJPPPAJK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMJEIGENOG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMMJEIGENOG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMMJEIGENOG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMJEIGENOG_OOMHGIGLFKE_OFFSET))(this);
	}
};
