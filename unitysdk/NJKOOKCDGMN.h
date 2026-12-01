#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define NJKOOKCDGMN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17025F90)
#define NJKOOKCDGMN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17025E80)
#define NJKOOKCDGMN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17025CE0)
#define NJKOOKCDGMN__CTOR_OFFSET UNITYSDK_OFFSET(0x17025F80)

inline static constexpr unsigned int NJKOOKCDGMN_TypeDefinitionIndex = 50090;

class NJKOOKCDGMN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MJOIAKGIJJB; // 0x18
	::FBHGBBPGIDE* GMCKKHIHLPO; // 0x20
	::EBCLJGKEICM* KCDBBPELIHI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKOOKCDGMN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJKOOKCDGMN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKOOKCDGMN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJKOOKCDGMN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
