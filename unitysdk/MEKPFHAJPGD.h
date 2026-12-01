#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIUrbanMapEyePanelWidgetItemWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class DKHLMKMHCDN_1;

#define MEKPFHAJPGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B00D650)
#define MEKPFHAJPGD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B00D600)
#define MEKPFHAJPGD_PDACEGNGHHJ_OFFSET UNITYSDK_OFFSET(0x1B00D420)
#define MEKPFHAJPGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B00D2D0)
#define MEKPFHAJPGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B00D640)

inline static constexpr unsigned int MEKPFHAJPGD_TypeDefinitionIndex = 73454;

class MEKPFHAJPGD : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIUrbanMapEyePanelWidgetItemWidgetController*>*>* JFAMINOENEL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKPFHAJPGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEKPFHAJPGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEKPFHAJPGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKPFHAJPGD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIUrbanMapEyePanelWidgetItemWidgetController*>*>* PDACEGNGHHJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIUrbanMapEyePanelWidgetItemWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEKPFHAJPGD_PDACEGNGHHJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
