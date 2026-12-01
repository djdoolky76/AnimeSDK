#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIHadal_InPauseRatingInfoRowWidgetController; }
namespace MoleMole { class UIInLevelPauseCinemaSingleWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define EDALPDMHHPI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C5800E0)
#define EDALPDMHHPI_OALGOKDGBDI_OFFSET UNITYSDK_OFFSET(0x1C57FE70)
#define EDALPDMHHPI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C580050)
#define EDALPDMHHPI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C57FC80)
#define EDALPDMHHPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5800D0)

inline static constexpr unsigned int EDALPDMHHPI_TypeDefinitionIndex = 87247;

class EDALPDMHHPI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* GIPNLKFHJIK; // 0x18
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIHadal_InPauseRatingInfoRowWidgetController*>*>* ALOEOLJPKAL; // 0x20
	::UnityEngine::GameObject* BBLMDLMEJLH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ONEBGNMGLAM; // 0x30
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* ABGGPEAGPBJ; // 0x40
	::MonoUITableScrollV2* KCEKCMJLDPK; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIInLevelPauseCinemaSingleWidgetController*>* GENPKDIJNJK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDALPDMHHPI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDALPDMHHPI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIHadal_InPauseRatingInfoRowWidgetController*>*>* OALGOKDGBDI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIHadal_InPauseRatingInfoRowWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDALPDMHHPI_OALGOKDGBDI_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDALPDMHHPI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDALPDMHHPI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
