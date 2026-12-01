#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFlowerMain_LeftWidgetController; }
namespace MoleMole { class UIFlowerMain_RightWidgetController; }
namespace MoleMole { class UIFlowerMain_TopWidgetController; }
namespace System { class Object; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define CACCIHEOADP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x126CD0E0)
#define CACCIHEOADP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x126CCFE0)
#define CACCIHEOADP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x126CCDC0)
#define CACCIHEOADP__CTOR_OFFSET UNITYSDK_OFFSET(0x126CD0D0)

inline static constexpr unsigned int CACCIHEOADP_TypeDefinitionIndex = 41255;

class CACCIHEOADP : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* AHPMEMPCINN; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIFlowerMain_RightWidgetController*>* HGEKNBHBJLE; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIFlowerMain_TopWidgetController*>* DCJCICLIIMH; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIFlowerMain_LeftWidgetController*>* MFIGGEJGNLJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CACCIHEOADP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CACCIHEOADP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CACCIHEOADP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CACCIHEOADP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
