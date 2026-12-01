#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIScaryNightInLevelSmallCardWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class FJPHOODKIEN_1;

#define BDOPMPHCNPL_HJJJIBIJLEJ_OFFSET UNITYSDK_OFFSET(0x14C6A2E0)
#define BDOPMPHCNPL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C6A510)
#define BDOPMPHCNPL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C6A4C0)
#define BDOPMPHCNPL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C6A190)
#define BDOPMPHCNPL__CTOR_OFFSET UNITYSDK_OFFSET(0x14C6A500)

inline static constexpr unsigned int BDOPMPHCNPL_TypeDefinitionIndex = 66386;

class BDOPMPHCNPL : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIScaryNightInLevelSmallCardWidgetController*>*>* MFBCPMKJMAL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOPMPHCNPL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDOPMPHCNPL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIScaryNightInLevelSmallCardWidgetController*>*>* HJJJIBIJLEJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIScaryNightInLevelSmallCardWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDOPMPHCNPL_HJJJIBIJLEJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDOPMPHCNPL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOPMPHCNPL_OOMHGIGLFKE_OFFSET))(this);
	}
};
