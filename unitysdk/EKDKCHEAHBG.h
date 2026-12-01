#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIMiniScapeMapPage_MapIconDetailWidgetController; }
namespace MoleMole { class UIMiniScapeMapPage_MapWidgetController; }
namespace MoleMole { class UIMiniScapeMapPage_TopWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define EKDKCHEAHBG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D4BC60)
#define EKDKCHEAHBG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16D4BB50)
#define EKDKCHEAHBG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D4B980)
#define EKDKCHEAHBG__CTOR_OFFSET UNITYSDK_OFFSET(0x16D4BC50)

inline static constexpr unsigned int EKDKCHEAHBG_TypeDefinitionIndex = 86620;

class EKDKCHEAHBG : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIMiniScapeMapPage_TopWidgetController*>* DCJCICLIIMH; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIMiniScapeMapPage_MapWidgetController*>* MFIGGEJGNLJ; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIMiniScapeMapPage_MapIconDetailWidgetController*>* HGEKNBHBJLE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDKCHEAHBG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EKDKCHEAHBG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EKDKCHEAHBG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDKCHEAHBG_OOMHGIGLFKE_OFFSET))(this);
	}
};
