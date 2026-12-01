#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIActivityReturnDoubleRowItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define GMGLDFOBAPH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16857AE0)
#define GMGLDFOBAPH_IOBMKKHBJMN_OFFSET UNITYSDK_OFFSET(0x16857880)
#define GMGLDFOBAPH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16857A60)
#define GMGLDFOBAPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168576D0)
#define GMGLDFOBAPH__CTOR_OFFSET UNITYSDK_OFFSET(0x16857AD0)

inline static constexpr unsigned int GMGLDFOBAPH_TypeDefinitionIndex = 48769;

class GMGLDFOBAPH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OLKMALAELMA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityReturnDoubleRowItemWidgetController*>*>* LIPHAPEODJE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGLDFOBAPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMGLDFOBAPH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMGLDFOBAPH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityReturnDoubleRowItemWidgetController*>*>* IOBMKKHBJMN(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityReturnDoubleRowItemWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMGLDFOBAPH_IOBMKKHBJMN_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGLDFOBAPH_OOMHGIGLFKE_OFFSET))(this);
	}
};
