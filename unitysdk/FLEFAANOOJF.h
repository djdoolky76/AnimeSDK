#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace System { class Object; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define FLEFAANOOJF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BB5750)
#define FLEFAANOOJF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BB55E0)
#define FLEFAANOOJF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BB52C0)
#define FLEFAANOOJF__CTOR_OFFSET UNITYSDK_OFFSET(0x17BB5740)

inline static constexpr unsigned int FLEFAANOOJF_TypeDefinitionIndex = 40584;

class FLEFAANOOJF : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* ABKLIBJMGOM; // 0x18
	::MonoUITableScrollV2* EKFBDHKBOKB; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* DDIKDFPIKHK; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* CNKNENKKHNB; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* POFIBFIJMFL; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* BKFJEFHIFNK; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* GHLLILLPCIC; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* AMBFAAHDOKO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEFAANOOJF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLEFAANOOJF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLEFAANOOJF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEFAANOOJF_OOMHGIGLFKE_OFFSET))(this);
	}
};
