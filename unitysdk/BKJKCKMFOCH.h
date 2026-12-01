#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIArpeggioCardWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class DKHLMKMHCDN_1;

#define BKJKCKMFOCH_FLHAJIEKAGB_OFFSET UNITYSDK_OFFSET(0x153ECB50)
#define BKJKCKMFOCH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x153ECE20)
#define BKJKCKMFOCH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x153ECD30)
#define BKJKCKMFOCH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153EC9D0)
#define BKJKCKMFOCH__CTOR_OFFSET UNITYSDK_OFFSET(0x153ECE10)

inline static constexpr unsigned int BKJKCKMFOCH_TypeDefinitionIndex = 74748;

class BKJKCKMFOCH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* ONMIIPLBNAC; // 0x18
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIArpeggioCardWidgetController*>*>* AKFHIJEHPKL; // 0x20
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJKCKMFOCH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKJKCKMFOCH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIArpeggioCardWidgetController*>*>* FLHAJIEKAGB(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIArpeggioCardWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKJKCKMFOCH_FLHAJIEKAGB_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJKCKMFOCH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKJKCKMFOCH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
