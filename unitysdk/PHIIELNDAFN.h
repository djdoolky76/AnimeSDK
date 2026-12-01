#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIMainCityCameraImgTrackWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define PHIIELNDAFN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1539C740)
#define PHIIELNDAFN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1539C6B0)
#define PHIIELNDAFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1539C570)
#define PHIIELNDAFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1539C730)

inline static constexpr unsigned int PHIIELNDAFN_TypeDefinitionIndex = 65318;

class PHIIELNDAFN : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIMainCityCameraImgTrackWidgetController*>* KKNENPOHNIM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHIIELNDAFN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHIIELNDAFN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHIIELNDAFN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHIIELNDAFN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
