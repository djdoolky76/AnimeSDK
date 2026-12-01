#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralItemBtnWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define KIJBBKOHKAL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1593A960)
#define KIJBBKOHKAL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1593A890)
#define KIJBBKOHKAL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1593A630)
#define KIJBBKOHKAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1593A950)

inline static constexpr unsigned int KIJBBKOHKAL_TypeDefinitionIndex = 48378;

class KIJBBKOHKAL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x28
	::EBCLJGKEICM* AGHJJPMHJBM; // 0x30
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralItemBtnWidgetController*>* JHEOCEOMAHP; // 0x40
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HCAKNIOCDJE; // 0x50
	::UnityEngine::RectTransform* GKHDDGCFKDE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJBBKOHKAL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIJBBKOHKAL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJBBKOHKAL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIJBBKOHKAL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
