#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define FMDBJIPPHEB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EA8810)
#define FMDBJIPPHEB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18EA86B0)
#define FMDBJIPPHEB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EA8320)
#define FMDBJIPPHEB__CTOR_OFFSET UNITYSDK_OFFSET(0x18EA8800)

inline static constexpr unsigned int FMDBJIPPHEB_TypeDefinitionIndex = 82545;

class FMDBJIPPHEB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJGHMLMNLMM; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* JHHKEMMPGOD; // 0x20
	::UnityEngine::RectTransform* PCJLNHPGNGB; // 0x28
	::UnityEngine::Transform* HALCAEGJIEJ; // 0x30
	::UnityEngine::Transform* LPFOCMOANMI; // 0x38
	::MoleMole::MonoGamepadNavigatableList* NDMCMHPEPBD; // 0x40
	::UnityEngine::GameObject* EKFFEKOGMHG; // 0x48
	::UnityEngine::GameObject* JLKNGIMLPOM; // 0x50
	::UnityEngine::RectTransform* ANGDFNICNCD; // 0x58
	::MoleMole::MonoGamepadModule* JKKIPJOEHKG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* DOIEBMMDHHO; // 0x68
	::FBHGBBPGIDE* NDJKJGFOGKA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* PAEFLJLKKDF; // 0x78
	::MoleMole::MonoGamepadModule* DFJGPGPDPLI; // 0x80
	::EBCLJGKEICM* FLFNOLPMMHM; // 0x88
	::EBCLJGKEICM* JHBMDLNNABN; // 0x90
	::UnityEngine::GameObject* EBKPJGJLOGA; // 0x98
	::EBCLJGKEICM* LJNJLBAILFO; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* ICOMPHHPADM; // 0xA8
	::UnityEngine::GameObject* FLFANBEECEE; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMDBJIPPHEB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMDBJIPPHEB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMDBJIPPHEB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMDBJIPPHEB_OOMHGIGLFKE_OFFSET))(this);
	}
};
