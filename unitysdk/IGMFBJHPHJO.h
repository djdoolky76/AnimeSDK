#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
template <typename T> class DKHLMKMHCDN_1;

#define IGMFBJHPHJO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166C2330)
#define IGMFBJHPHJO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x166C2260)
#define IGMFBJHPHJO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166C20A0)
#define IGMFBJHPHJO__CTOR_OFFSET UNITYSDK_OFFSET(0x166C2320)

inline static constexpr unsigned int IGMFBJHPHJO_TypeDefinitionIndex = 52136;

class IGMFBJHPHJO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OMFNNNGBPEM; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IIKNCMGNGNF; // 0x20
	::MonoUITableScrollV2* GFCMJDBBGKH; // 0x28
	::EBCLJGKEICM* AGPJNEGMJFN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMFBJHPHJO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGMFBJHPHJO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMFBJHPHJO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGMFBJHPHJO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
