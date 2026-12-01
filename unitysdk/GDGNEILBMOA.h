#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UINewsStandContentWidgetController; }
namespace MoleMole { class UINewsStandHeadLineWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define GDGNEILBMOA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x197943D0)
#define GDGNEILBMOA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x197942E0)
#define GDGNEILBMOA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19794160)
#define GDGNEILBMOA__CTOR_OFFSET UNITYSDK_OFFSET(0x197943C0)

inline static constexpr unsigned int GDGNEILBMOA_TypeDefinitionIndex = 63740;

class GDGNEILBMOA : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UINewsStandContentWidgetController*>* MFBCPMKJMAL; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UINewsStandHeadLineWidgetController*>* GLAGKIFGALP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGNEILBMOA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDGNEILBMOA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDGNEILBMOA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGNEILBMOA_OOMHGIGLFKE_OFFSET))(this);
	}
};
