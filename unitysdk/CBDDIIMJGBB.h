#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define CBDDIIMJGBB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B5859C0)
#define CBDDIIMJGBB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B5858D0)
#define CBDDIIMJGBB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B5856C0)
#define CBDDIIMJGBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5859B0)

inline static constexpr unsigned int CBDDIIMJGBB_TypeDefinitionIndex = 90086;

class CBDDIIMJGBB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x18
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x30
	::UnityEngine::GameObject* MHAFEFAGLGF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JPGNAPKJANG; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* LFPNICELOEA; // 0x48
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDDIIMJGBB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBDDIIMJGBB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBDDIIMJGBB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDDIIMJGBB_OOMHGIGLFKE_OFFSET))(this);
	}
};
