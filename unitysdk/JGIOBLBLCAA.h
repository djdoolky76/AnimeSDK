#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class ELAPLOGNFBI;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
template <typename T> class DKHLMKMHCDN_1;

#define JGIOBLBLCAA_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x1A0973A0)
#define JGIOBLBLCAA_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x1A0971D0)
#define JGIOBLBLCAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A097530)
#define JGIOBLBLCAA_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x1A097270)
#define JGIOBLBLCAA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A097140)
#define JGIOBLBLCAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A096FD0)
#define JGIOBLBLCAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0971C0)

inline static constexpr unsigned int JGIOBLBLCAA_TypeDefinitionIndex = 70584;

class JGIOBLBLCAA : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::MoleMole::MonoGamepadNavigatableList* PLDEJDNBFPM; // 0x18
	::MonoUITableScrollV2* JBJCLPCBFAA; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IIKNCMGNGNF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGIOBLBLCAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGIOBLBLCAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN(::ELAPLOGNFBI* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::ELAPLOGNFBI*))((::PBYTE)hIl2Cpp + JGIOBLBLCAA_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGIOBLBLCAA_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGIOBLBLCAA_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	static ::JGIOBLBLCAA* DPIIFIMLLKN_1(::ELAPLOGNFBI* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::JGIOBLBLCAA*(*)(::ELAPLOGNFBI*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGIOBLBLCAA_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGIOBLBLCAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
