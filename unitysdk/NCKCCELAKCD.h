#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFilmGuideItemTagListWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class FJPHOODKIEN_1;

#define NCKCCELAKCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x140CA460)
#define NCKCCELAKCD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x140CA3B0)
#define NCKCCELAKCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x140CA180)
#define NCKCCELAKCD__CTOR_OFFSET UNITYSDK_OFFSET(0x140CA450)

inline static constexpr unsigned int NCKCCELAKCD_TypeDefinitionIndex = 68994;

class NCKCCELAKCD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x28
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MLLJCEELIDA; // 0x38
	::FJPHOODKIEN_1<::MoleMole::UIFilmGuideItemTagListWidgetController*>* KHHJBDMENIE; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x48
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x50
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKCCELAKCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCKCCELAKCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCKCCELAKCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKCCELAKCD_OOMHGIGLFKE_OFFSET))(this);
	}
};
