#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define FCLBEAPIAML_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17EAD440)
#define FCLBEAPIAML_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17EAD330)
#define FCLBEAPIAML_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17EAD130)
#define FCLBEAPIAML__CTOR_OFFSET UNITYSDK_OFFSET(0x17EAD430)

inline static constexpr unsigned int FCLBEAPIAML_TypeDefinitionIndex = 45058;

class FCLBEAPIAML : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* BCPPNGNKMCO; // 0x18
	::UnityEngine::Transform* BLGHFNGNCCP; // 0x20
	::EBCLJGKEICM* GDOAKHBMBAE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HEAOKEELCGL; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* BKFJEFHIFNK; // 0x38
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLBEAPIAML__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCLBEAPIAML_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLBEAPIAML_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCLBEAPIAML_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
