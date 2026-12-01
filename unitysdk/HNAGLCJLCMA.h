#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIIncomeNumWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class DKHLMKMHCDN_1;

#define HNAGLCJLCMA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xD00AA40)
#define HNAGLCJLCMA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xD00A9F0)
#define HNAGLCJLCMA_PIDLGKDMGPH_OFFSET UNITYSDK_OFFSET(0xD00A810)
#define HNAGLCJLCMA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xD00A6C0)
#define HNAGLCJLCMA__CTOR_OFFSET UNITYSDK_OFFSET(0xD00AA30)

inline static constexpr unsigned int HNAGLCJLCMA_TypeDefinitionIndex = 75135;

class HNAGLCJLCMA : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIIncomeNumWidgetController*>*>* PJPINDMHMNJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAGLCJLCMA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNAGLCJLCMA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAGLCJLCMA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNAGLCJLCMA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIIncomeNumWidgetController*>*>* PIDLGKDMGPH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIIncomeNumWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNAGLCJLCMA_PIDLGKDMGPH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
