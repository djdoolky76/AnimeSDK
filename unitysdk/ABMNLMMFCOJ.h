#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define ABMNLMMFCOJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C28360)
#define ABMNLMMFCOJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C28290)
#define ABMNLMMFCOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C28140)
#define ABMNLMMFCOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14C28350)

inline static constexpr unsigned int ABMNLMMFCOJ_TypeDefinitionIndex = 42352;

class ABMNLMMFCOJ : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABMNLMMFCOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABMNLMMFCOJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABMNLMMFCOJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABMNLMMFCOJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
