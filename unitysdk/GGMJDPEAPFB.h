#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GGMJDPEAPFB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13CA53A0)
#define GGMJDPEAPFB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13CA52B0)
#define GGMJDPEAPFB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13CA4FF0)
#define GGMJDPEAPFB__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA5390)

inline static constexpr unsigned int GGMJDPEAPFB_TypeDefinitionIndex = 67924;

class GGMJDPEAPFB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KPNOOOEDKBI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* IDGKAMOMCGB; // 0x28
	::UnityEngine::GameObject* AOMNOFEEEKI; // 0x30
	::UnityEngine::GameObject* BBPKCONLFGD; // 0x38
	::FBHGBBPGIDE* HCBEBEBDFDG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LADGHKKFOOD; // 0x48
	::FBHGBBPGIDE* DPOIBFJKKMA; // 0x50
	::UnityEngine::Animation* AMKDMOMFIEM; // 0x58
	::UnityEngine::UI::Button* FNPKEJGFJGD; // 0x60
	::UnityEngine::GameObject* DLBAKJOBGKD; // 0x68
	::UnityEngine::GameObject* DLFLAEACBJI; // 0x70
	::UnityEngine::RectTransform* BBJOGOFAOHI; // 0x78
	::UnityEngine::GameObject* KICBENBAKON; // 0x80
	::UnityEngine::GameObject* OLPHJLIPLFL; // 0x88
	::UnityEngine::GameObject* CAHLNLHEFHK; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMJDPEAPFB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGMJDPEAPFB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGMJDPEAPFB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMJDPEAPFB_OOMHGIGLFKE_OFFSET))(this);
	}
};
