#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define EDKBPABHCEB_EIHHDNMIFGM_OFFSET UNITYSDK_OFFSET(0x154B9070)
#define EDKBPABHCEB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x154B92B0)
#define EDKBPABHCEB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x154B9260)
#define EDKBPABHCEB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x154B8F10)
#define EDKBPABHCEB__CTOR_OFFSET UNITYSDK_OFFSET(0x154B92A0)

inline static constexpr unsigned int EDKBPABHCEB_TypeDefinitionIndex = 86808;

class EDKBPABHCEB : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* MALDBJKICCH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MEEGKIFKNLD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKBPABHCEB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDKBPABHCEB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKBPABHCEB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDKBPABHCEB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* EIHHDNMIFGM(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDKBPABHCEB_EIHHDNMIFGM_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
