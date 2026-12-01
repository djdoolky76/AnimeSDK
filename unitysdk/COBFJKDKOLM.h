#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFlowerMainTargetRole_TagNumWidgetController; }
namespace MoleMole { class UIFlowerMainTargetRole_TargetWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define COBFJKDKOLM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x199F8B00)
#define COBFJKDKOLM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x199F8A50)
#define COBFJKDKOLM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x199F88D0)
#define COBFJKDKOLM__CTOR_OFFSET UNITYSDK_OFFSET(0x199F8AF0)

inline static constexpr unsigned int COBFJKDKOLM_TypeDefinitionIndex = 60312;

class COBFJKDKOLM : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIFlowerMainTargetRole_TargetWidgetController*>* EGFCOHNOFNP; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIFlowerMainTargetRole_TagNumWidgetController*>* NJDFINOIFJJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COBFJKDKOLM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COBFJKDKOLM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COBFJKDKOLM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COBFJKDKOLM_OOMHGIGLFKE_OFFSET))(this);
	}
};
