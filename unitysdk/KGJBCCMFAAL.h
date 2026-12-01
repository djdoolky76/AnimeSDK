#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIHollowCardItemBtnWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
template <typename T> class DKHLMKMHCDN_1;

#define KGJBCCMFAAL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C9A7220)
#define KGJBCCMFAAL_NFMPIDOEFHE_OFFSET UNITYSDK_OFFSET(0x1C9A6FB0)
#define KGJBCCMFAAL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C9A7190)
#define KGJBCCMFAAL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C9A6E20)
#define KGJBCCMFAAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9A7210)

inline static constexpr unsigned int KGJBCCMFAAL_TypeDefinitionIndex = 45098;

class KGJBCCMFAAL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HLLHJKLBHPN; // 0x18
	::EBCLJGKEICM* FOAHLOANKKN; // 0x20
	::UnityEngine::GameObject* BOONAKAACCO; // 0x28
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIHollowCardItemBtnWidgetController*>*>* KIJAHNOKACI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJBCCMFAAL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGJBCCMFAAL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJBCCMFAAL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIHollowCardItemBtnWidgetController*>*>* NFMPIDOEFHE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIHollowCardItemBtnWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGJBCCMFAAL_NFMPIDOEFHE_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGJBCCMFAAL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
