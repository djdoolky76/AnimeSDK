#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIAbyssArpeggioTalentItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define ECHODKPHCBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1DCA0A40)
#define ECHODKPHCBE_MOCFGIBMLLD_OFFSET UNITYSDK_OFFSET(0x1DCA0790)
#define ECHODKPHCBE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1DCA0970)
#define ECHODKPHCBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1DCA0610)
#define ECHODKPHCBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCA0A30)

inline static constexpr unsigned int ECHODKPHCBE_TypeDefinitionIndex = 84738;

class ECHODKPHCBE : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIAbyssArpeggioTalentItemWidgetController*>*>* PIHKPCGHFIB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CGMNPJKPKDC; // 0x20
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECHODKPHCBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECHODKPHCBE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECHODKPHCBE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECHODKPHCBE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIAbyssArpeggioTalentItemWidgetController*>*>* MOCFGIBMLLD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIAbyssArpeggioTalentItemWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECHODKPHCBE_MOCFGIBMLLD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
