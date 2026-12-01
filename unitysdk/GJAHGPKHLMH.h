#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UISuibianLevelWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define GJAHGPKHLMH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13C31FA0)
#define GJAHGPKHLMH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13C31EF0)
#define GJAHGPKHLMH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13C31CB0)
#define GJAHGPKHLMH__CTOR_OFFSET UNITYSDK_OFFSET(0x13C31F90)

inline static constexpr unsigned int GJAHGPKHLMH_TypeDefinitionIndex = 44790;

class GJAHGPKHLMH : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JJHJPPPPAHF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GDBEIJPABCK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* JCBAMMCDGJA; // 0x30
	::UnityEngine::RectTransform* IJIIIOPGKLD; // 0x38
	::UnityEngine::RectTransform* COOAOMAFLPF; // 0x40
	::UnityEngine::RectTransform* EKCOLFJIBAK; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UISuibianLevelWidgetController*>* APDHFOENEEC; // 0x50
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DFIBOADCHLG; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJAHGPKHLMH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJAHGPKHLMH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJAHGPKHLMH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJAHGPKHLMH_OOMHGIGLFKE_OFFSET))(this);
	}
};
