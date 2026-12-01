#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define ENKEMPADNGB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A4DE40)
#define ENKEMPADNGB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A4DD70)
#define ENKEMPADNGB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A4DAF0)
#define ENKEMPADNGB__CTOR_OFFSET UNITYSDK_OFFSET(0x19A4DE30)

inline static constexpr unsigned int ENKEMPADNGB_TypeDefinitionIndex = 58570;

class ENKEMPADNGB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* OJGDOPIPDCA; // 0x18
	::EBCLJGKEICM* GDOAKHBMBAE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HEAOKEELCGL; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::EBCLJGKEICM* HKHGCGCECMJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* EKELDJCNNMB; // 0x48
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x50
	::UnityEngine::UI::Extension::UITabButton* JGHAFAIMKHE; // 0x58
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x60
	::UnityEngine::RectTransform* NDFJCLGAIOP; // 0x68
	::UnityEngine::UI::Extension::UITabButton* AOINFGPIPNA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKEMPADNGB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENKEMPADNGB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKEMPADNGB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENKEMPADNGB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
