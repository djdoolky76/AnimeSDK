#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define MDHLOEDLJEE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D52210)
#define MDHLOEDLJEE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D52110)
#define MDHLOEDLJEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D51E30)
#define MDHLOEDLJEE__CTOR_OFFSET UNITYSDK_OFFSET(0x15D52200)

inline static constexpr unsigned int MDHLOEDLJEE_TypeDefinitionIndex = 79527;

class MDHLOEDLJEE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ENOMFDKJKAO; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* FCMKGCPHCDM; // 0x20
	::UnityEngine::RectTransform* EMLJKKBDILJ; // 0x28
	::EBCLJGKEICM* NCPDMCEOAMJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PHALCMGPILO; // 0x38
	::MoleMole::MonoGamepadNavigatableList* FBFFOADNDDM; // 0x40
	::BAMNBJMCMFE* LLOCCLOJDCJ; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* LIDHOEEDMPN; // 0x50
	::UnityEngine::RectTransform* OLKMALAELMA; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DLALEHINFGJ; // 0x60
	::MonoUITableScrollV2* FHDJHAGDLLK; // 0x68
	::EBCLJGKEICM* GJBIEBPHKJI; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHLOEDLJEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDHLOEDLJEE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDHLOEDLJEE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHLOEDLJEE_OOMHGIGLFKE_OFFSET))(this);
	}
};
