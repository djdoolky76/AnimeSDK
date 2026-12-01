#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadTabButtonGroup; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define BEMEGOLKEKL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x153D6F20)
#define BEMEGOLKEKL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x153D6E70)
#define BEMEGOLKEKL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153D6C10)
#define BEMEGOLKEKL__CTOR_OFFSET UNITYSDK_OFFSET(0x153D6F10)

inline static constexpr unsigned int BEMEGOLKEKL_TypeDefinitionIndex = 79840;

class BEMEGOLKEKL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JFONDHEMANN; // 0x18
	::EBCLJGKEICM* GEGOCIINCKG; // 0x20
	::UnityEngine::RectTransform* BLDAEMJPLLB; // 0x28
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* EBNMDFPFNNJ; // 0x30
	::UnityEngine::UI::Text* LMJLIDBGPBD; // 0x38
	::MoleMole::MonoGamepadTabButtonGroup* EGIJEBPPAKF; // 0x40
	::UnityEngine::GameObject* CGHECIILJEO; // 0x48
	::MonoUITableScrollV2* BGHGNKBIEBA; // 0x50
	::UnityEngine::GameObject* NMDJODFMDLH; // 0x58
	::UnityEngine::UI::Extension::UITabButtonGroup* LLOCCLOJDCJ; // 0x60
	::UnityEngine::UI::Text* KPPBDOEDEKF; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEMEGOLKEKL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEMEGOLKEKL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEMEGOLKEKL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEMEGOLKEKL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
