#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define DMELNIDEACE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AE924E0)
#define DMELNIDEACE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AE92430)
#define DMELNIDEACE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AE922D0)
#define DMELNIDEACE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE924D0)

inline static constexpr unsigned int DMELNIDEACE_TypeDefinitionIndex = 94881;

class DMELNIDEACE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PEMGDHGDJGK; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMELNIDEACE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMELNIDEACE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMELNIDEACE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMELNIDEACE_OOMHGIGLFKE_OFFSET))(this);
	}
};
