#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define FEABLBPNGKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17EBC770)
#define FEABLBPNGKP_NBKAPCGCGAF_OFFSET UNITYSDK_OFFSET(0x17EBC490)
#define FEABLBPNGKP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17EBC670)
#define FEABLBPNGKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17EBC1E0)
#define FEABLBPNGKP__CTOR_OFFSET UNITYSDK_OFFSET(0x17EBC760)

inline static constexpr unsigned int FEABLBPNGKP_TypeDefinitionIndex = 57629;

class FEABLBPNGKP : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NKKFOLCJDLB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KDHAHNENPAP; // 0x28
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x30
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* FLLBOAOCONK; // 0x38
	::UnityEngine::UI::Extension::UITimeWidget* HGAAFIKOHJC; // 0x40
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CBLGJGCGPIP; // 0x50
	::EBCLJGKEICM* GEMOMPCGJKP; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* EEFDMHPFFOE; // 0x60
	::MoleMole::NotificationBadge* MPJHNBFJBBG; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x70
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x78
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x80
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEABLBPNGKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEABLBPNGKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* NBKAPCGCGAF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEABLBPNGKP_NBKAPCGCGAF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEABLBPNGKP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEABLBPNGKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
