#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }

#define HADCGBOAKKC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A32860)
#define HADCGBOAKKC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A32790)
#define HADCGBOAKKC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A32610)
#define HADCGBOAKKC__CTOR_OFFSET UNITYSDK_OFFSET(0x13A32850)

inline static constexpr unsigned int HADCGBOAKKC_TypeDefinitionIndex = 57316;

class HADCGBOAKKC : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::MoleMole::UIGeneralButtonController* BIJDDLFBIMF; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::MoleMole::UIGeneralButtonController* PBEPENKJDFA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADCGBOAKKC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HADCGBOAKKC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADCGBOAKKC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HADCGBOAKKC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
