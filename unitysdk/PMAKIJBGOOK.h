#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIActivityCheckinFinalRewardWidgetController; }
namespace MoleMole { class UIActivityCheckinProgressBarWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define PMAKIJBGOOK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C1AAD90)
#define PMAKIJBGOOK_LIFJILNPMPD_OFFSET UNITYSDK_OFFSET(0x1C1AAA60)
#define PMAKIJBGOOK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C1AAC50)
#define PMAKIJBGOOK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C1AA7A0)
#define PMAKIJBGOOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1AAD80)

inline static constexpr unsigned int PMAKIJBGOOK_TypeDefinitionIndex = 62798;

class PMAKIJBGOOK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PPIIGDIKCAE; // 0x18
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCheckinProgressBarWidgetController*>* DCDMEMGNCNA; // 0x28
	::EBCLJGKEICM* OJKJPCFMALI; // 0x30
	::UnityEngine::RectTransform* NDMHCIHKCEB; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* FGHHANLDKDH; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCheckinFinalRewardWidgetController*>* CGAIAPNGGPD; // 0x48
	::UnityEngine::UI::Extension::UITimeWidget* OKFELNGDMFJ; // 0x50
	::EBCLJGKEICM* OBOJKMMEJHN; // 0x58
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* KHHPOKFINDL; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAKIJBGOOK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMAKIJBGOOK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMAKIJBGOOK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAKIJBGOOK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LIFJILNPMPD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMAKIJBGOOK_LIFJILNPMPD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
