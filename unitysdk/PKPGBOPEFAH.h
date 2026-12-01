#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class FMGLHJBGNNB;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadTabButtonGroup; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define PKPGBOPEFAH_FPMDLPOIMDC_OFFSET UNITYSDK_OFFSET(0x1E172FD0)
#define PKPGBOPEFAH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1E173450)
#define PKPGBOPEFAH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1E173310)
#define PKPGBOPEFAH_PAPDHBPCPID_OFFSET UNITYSDK_OFFSET(0x1E1731C0)
#define PKPGBOPEFAH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1E172CF0)
#define PKPGBOPEFAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E173440)

inline static constexpr unsigned int PKPGBOPEFAH_TypeDefinitionIndex = 56193;

class PKPGBOPEFAH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PJHONJJGJLE; // 0x18
	::GAHFEIFNJIF_1<::FMGLHJBGNNB*>* ACOIHBAGDCB; // 0x20
	::MonoUITableScrollV2* EJNGDNHDNHG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x30
	::EBCLJGKEICM* LJNJLBAILFO; // 0x38
	::System::Collections::Generic::List_1<::MoleMole::NotificationBadge*>* DCFMGEILOEC; // 0x40
	::MoleMole::MonoGamepadTabButtonGroup* CBAAMGJCCKH; // 0x48
	::FBHGBBPGIDE* GDNBBJHIBMG; // 0x50
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* AJPBMENJKNJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* BDOJGOACLCB; // 0x60
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x68
	::MoleMole::MonoGamepadModule* KEOFINKJMAN; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* IJOLMHCGKBI; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPGBOPEFAH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PKPGBOPEFAH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* FPMDLPOIMDC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PKPGBOPEFAH_FPMDLPOIMDC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PKPGBOPEFAH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPGBOPEFAH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::NotificationBadge*>* PAPDHBPCPID(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::NotificationBadge*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PKPGBOPEFAH_PAPDHBPCPID_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
