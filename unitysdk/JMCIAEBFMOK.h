#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UINewbieGuidePopularTeamRowWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define JMCIAEBFMOK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C51600)
#define JMCIAEBFMOK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19C51500)
#define JMCIAEBFMOK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C51320)
#define JMCIAEBFMOK__CTOR_OFFSET UNITYSDK_OFFSET(0x19C515F0)

inline static constexpr unsigned int JMCIAEBFMOK_TypeDefinitionIndex = 47109;

class JMCIAEBFMOK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::EBCLJGKEICM* KEBHPHPEJMI; // 0x20
	::EBCLJGKEICM* MIMFIDMCMDE; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UINewbieGuidePopularTeamRowWidgetController*>* AAELMPPBDID; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMCIAEBFMOK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMCIAEBFMOK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMCIAEBFMOK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMCIAEBFMOK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
