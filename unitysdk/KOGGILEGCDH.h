#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIZenkovZeroFriendTabWidgetController; }
namespace MoleMole { class UIZenkovZeroHollowTabWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define KOGGILEGCDH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1974B410)
#define KOGGILEGCDH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1974B360)
#define KOGGILEGCDH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1974B190)
#define KOGGILEGCDH__CTOR_OFFSET UNITYSDK_OFFSET(0x1974B400)

inline static constexpr unsigned int KOGGILEGCDH_TypeDefinitionIndex = 72513;

class KOGGILEGCDH : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovZeroHollowTabWidgetController*>* GCIKPBOLFPH; // 0x18
	::JCDKDPFBJEG* ILHPIPEFLBC; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovZeroFriendTabWidgetController*>* PBALNMCKHCL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGGILEGCDH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOGGILEGCDH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOGGILEGCDH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGGILEGCDH_OOMHGIGLFKE_OFFSET))(this);
	}
};
