#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GIGFDMLLLOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A0DC40)
#define GIGFDMLLLOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A0DA80)
#define GIGFDMLLLOB__CTOR_OFFSET UNITYSDK_OFFSET(0x13A0DC30)

inline static constexpr unsigned int GIGFDMLLLOB_TypeDefinitionIndex = 70516;

class GIGFDMLLLOB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* BGEBEGDKBMF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CGIFLBEAOOM; // 0x20
	::UnityEngine::Transform* DGBHKIMKAOB; // 0x28
	::UnityEngine::UI::Text* KMPLGDGIIJJ; // 0x30
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x38
	::UnityEngine::Transform* KHHPOKFINDL; // 0x40
	::UnityEngine::Transform* HFBDLBFFPLB; // 0x48
	::UnityEngine::UI::Text* AGKHMNNJKOF; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* OBJGHKKMJFL; // 0x58
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x60
	::UnityEngine::UI::Text* DKMDJFICPOG; // 0x68
	::UnityEngine::Transform* KJEMMHLNAFO; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGFDMLLLOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GIGFDMLLLOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GIGFDMLLLOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
