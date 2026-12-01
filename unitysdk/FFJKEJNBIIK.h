#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define FFJKEJNBIIK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14041160)
#define FFJKEJNBIIK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x140410D0)
#define FFJKEJNBIIK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14040F80)
#define FFJKEJNBIIK__CTOR_OFFSET UNITYSDK_OFFSET(0x14041150)

inline static constexpr unsigned int FFJKEJNBIIK_TypeDefinitionIndex = 55045;

class FFJKEJNBIIK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJKEJNBIIK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFJKEJNBIIK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFJKEJNBIIK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJKEJNBIIK_OOMHGIGLFKE_OFFSET))(this);
	}
};
