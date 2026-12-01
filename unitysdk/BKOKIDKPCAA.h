#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIActivityReturnDoubleRowItemV2WidgetController; }
namespace MoleMole { class UIActivityReturnFreeMaterialWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define BKOKIDKPCAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x153EDF10)
#define BKOKIDKPCAA_IOBMKKHBJMN_OFFSET UNITYSDK_OFFSET(0x153EDC80)
#define BKOKIDKPCAA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x153EDE60)
#define BKOKIDKPCAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153EDAA0)
#define BKOKIDKPCAA__CTOR_OFFSET UNITYSDK_OFFSET(0x153EDF00)

inline static constexpr unsigned int BKOKIDKPCAA_TypeDefinitionIndex = 57898;

class BKOKIDKPCAA : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIActivityReturnFreeMaterialWidgetController*>* OFPHAJLKGAI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OLKMALAELMA; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* PGCODDJDOEP; // 0x28
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityReturnDoubleRowItemV2WidgetController*>*>* LIPHAPEODJE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOKIDKPCAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKOKIDKPCAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOKIDKPCAA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKOKIDKPCAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityReturnDoubleRowItemV2WidgetController*>*>* IOBMKKHBJMN(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityReturnDoubleRowItemV2WidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKOKIDKPCAA_IOBMKKHBJMN_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
