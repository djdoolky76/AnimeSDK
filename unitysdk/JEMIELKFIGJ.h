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

#define JEMIELKFIGJ_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x14708B10)
#define JEMIELKFIGJ_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x14708980)
#define JEMIELKFIGJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x147087B0)
#define JEMIELKFIGJ_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x14708850)
#define JEMIELKFIGJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14708720)
#define JEMIELKFIGJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x147085B0)
#define JEMIELKFIGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x147087A0)

inline static constexpr unsigned int JEMIELKFIGJ_TypeDefinitionIndex = 88261;

class JEMIELKFIGJ : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::MoleMole::MonoGamepadNavigatableList* PLDEJDNBFPM; // 0x18
	::MonoUITableScrollV2* JBJCLPCBFAA; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IIKNCMGNGNF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMIELKFIGJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEMIELKFIGJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEMIELKFIGJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEMIELKFIGJ_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMIELKFIGJ_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::JEMIELKFIGJ* DPIIFIMLLKN(::ELAPLOGNFBI* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::JEMIELKFIGJ*(*)(::ELAPLOGNFBI*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEMIELKFIGJ_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN_1(::ELAPLOGNFBI* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::ELAPLOGNFBI*))((::PBYTE)hIl2Cpp + JEMIELKFIGJ_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}
};
