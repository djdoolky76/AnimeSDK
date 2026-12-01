#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class GAHFEIFNJIF_1;

#define DCMKCKEOPAG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B8EEF0)
#define DCMKCKEOPAG_LFEMFOFHLMH_OFFSET UNITYSDK_OFFSET(0x18B8EC00)
#define DCMKCKEOPAG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18B8EDF0)
#define DCMKCKEOPAG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B8E9A0)
#define DCMKCKEOPAG__CTOR_OFFSET UNITYSDK_OFFSET(0x18B8EEE0)

inline static constexpr unsigned int DCMKCKEOPAG_TypeDefinitionIndex = 62126;

class DCMKCKEOPAG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LLFGDHHFFJO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MLLJCEELIDA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PBKPHCIPDNL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MFBCPMKJMAL; // 0x30
	::MoleMole::UIGeneralButtonController* LLKMOJFLNMH; // 0x38
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x40
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x48
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LPLFFOEOIOE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x58
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMKCKEOPAG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCMKCKEOPAG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCMKCKEOPAG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMKCKEOPAG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LFEMFOFHLMH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCMKCKEOPAG_LFEMFOFHLMH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
