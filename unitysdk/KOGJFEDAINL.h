#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define KOGJFEDAINL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1974B970)
#define KOGJFEDAINL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1974B810)
#define KOGJFEDAINL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1974B4B0)
#define KOGJFEDAINL__CTOR_OFFSET UNITYSDK_OFFSET(0x1974B960)

inline static constexpr unsigned int KOGJFEDAINL_TypeDefinitionIndex = 52598;

class KOGJFEDAINL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KGNBDJHCLLD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PPDBLMFBEKA; // 0x20
	::EBCLJGKEICM* OKABBAPNDBP; // 0x28
	::MoleMole::MonoGamepadNavigatableList* NPJCGCFICAK; // 0x30
	::MoleMole::MonoGamepadModule* IAFJGEHIJIH; // 0x38
	::EBCLJGKEICM* LJNJLBAILFO; // 0x40
	::UnityEngine::GameObject* BJPEBECKDCE; // 0x48
	::EBCLJGKEICM* OIEKNENEGHB; // 0x50
	::UnityEngine::GameObject* IEHDFAJJMHK; // 0x58
	::UnityEngine::UI::Extension::UITabButtonGroup* DDIKDFPIKHK; // 0x60
	::MoleMole::MonoGamepadModule* OHPKLENBDIE; // 0x68
	::UnityEngine::Animation* DHIFGHJAHGG; // 0x70
	::UnityEngine::GameObject* FBPHMFJDNAA; // 0x78
	::EBCLJGKEICM* PFCAIOBHDGG; // 0x80
	::MoleMole::MonoGamepadModule* NIMDNBPCEOG; // 0x88
	::FBHGBBPGIDE* KIKDELBNLOP; // 0x90
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x98
	::UnityEngine::Transform* ABKLIBJMGOM; // 0xA0
	::UnityEngine::GameObject* FPBJKFEGMGB; // 0xA8
	::MoleMole::MonoGamepadModule* DAJEDEADFEH; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGJFEDAINL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOGJFEDAINL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGJFEDAINL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOGJFEDAINL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
