#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UICommonRewardItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class FJPHOODKIEN_1;

#define KDHCDFHHBEG_HAMGCAKPABF_OFFSET UNITYSDK_OFFSET(0x18F35CC0)
#define KDHCDFHHBEG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F35EF0)
#define KDHCDFHHBEG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F35EA0)
#define KDHCDFHHBEG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F35B40)
#define KDHCDFHHBEG__CTOR_OFFSET UNITYSDK_OFFSET(0x18F35EE0)

inline static constexpr unsigned int KDHCDFHHBEG_TypeDefinitionIndex = 59431;

class KDHCDFHHBEG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MEDMHBIFBIL; // 0x18
	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UICommonRewardItemWidgetController*>*>* GJBCOCCNBMF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NCKLFFFDBBD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHCDFHHBEG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDHCDFHHBEG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UICommonRewardItemWidgetController*>*>* HAMGCAKPABF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UICommonRewardItemWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDHCDFHHBEG_HAMGCAKPABF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHCDFHHBEG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDHCDFHHBEG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
