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

#define FBGLLCFMBFN_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x177437C0)
#define FBGLLCFMBFN_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x17743630)
#define FBGLLCFMBFN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17743850)
#define FBGLLCFMBFN_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x177438F0)
#define FBGLLCFMBFN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x177435A0)
#define FBGLLCFMBFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17743430)
#define FBGLLCFMBFN__CTOR_OFFSET UNITYSDK_OFFSET(0x17743620)

inline static constexpr unsigned int FBGLLCFMBFN_TypeDefinitionIndex = 94844;

class FBGLLCFMBFN : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IIKNCMGNGNF; // 0x18
	::MonoUITableScrollV2* JBJCLPCBFAA; // 0x20
	::MoleMole::MonoGamepadNavigatableList* PLDEJDNBFPM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBGLLCFMBFN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBGLLCFMBFN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::FBGLLCFMBFN* DPIIFIMLLKN(::ELAPLOGNFBI* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::FBGLLCFMBFN*(*)(::ELAPLOGNFBI*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBGLLCFMBFN_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN_1(::ELAPLOGNFBI* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::ELAPLOGNFBI*))((::PBYTE)hIl2Cpp + FBGLLCFMBFN_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBGLLCFMBFN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBGLLCFMBFN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBGLLCFMBFN_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}
};
