#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIIncomeNumWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class DKHLMKMHCDN_1;

#define JJEEOJMBPMH_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1791CE60)
#define JJEEOJMBPMH_PIDLGKDMGPH_OFFSET UNITYSDK_OFFSET(0x1791CC80)
#define JJEEOJMBPMH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1791CB10)
#define JJEEOJMBPMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1791CF30)

inline static constexpr unsigned int JJEEOJMBPMH_TypeDefinitionIndex = 90908;

class JJEEOJMBPMH : public ::HMFKLNIKKFM
{
public:
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIIncomeNumWidgetController*>*>* PJPINDMHMNJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEEOJMBPMH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJEEOJMBPMH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEEOJMBPMH_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIIncomeNumWidgetController*>*>* PIDLGKDMGPH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIIncomeNumWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJEEOJMBPMH_PIDLGKDMGPH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
