#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIActivityPinkTeleportRowWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class DKHLMKMHCDN_1;

#define BLKMGDEKEHC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x153F2EA0)
#define BLKMGDEKEHC_NDJGDODAAMD_OFFSET UNITYSDK_OFFSET(0x153F2C70)
#define BLKMGDEKEHC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x153F2E50)
#define BLKMGDEKEHC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153F2B20)
#define BLKMGDEKEHC__CTOR_OFFSET UNITYSDK_OFFSET(0x153F2E90)

inline static constexpr unsigned int BLKMGDEKEHC_TypeDefinitionIndex = 72250;

class BLKMGDEKEHC : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityPinkTeleportRowWidgetController*>*>* HBIAGKMIFEJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKMGDEKEHC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLKMGDEKEHC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLKMGDEKEHC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityPinkTeleportRowWidgetController*>*>* NDJGDODAAMD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityPinkTeleportRowWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLKMGDEKEHC_NDJGDODAAMD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKMGDEKEHC_OOMHGIGLFKE_OFFSET))(this);
	}
};
