#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadTabButtonGroup; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define CAFMOBMIOMO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15E3BEB0)
#define CAFMOBMIOMO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15E3BE20)
#define CAFMOBMIOMO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15E3BC20)
#define CAFMOBMIOMO__CTOR_OFFSET UNITYSDK_OFFSET(0x15E3BEA0)

inline static constexpr unsigned int CAFMOBMIOMO_TypeDefinitionIndex = 72965;

class CAFMOBMIOMO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::MoleMole::MonoGamepadTabButtonGroup* EGIJEBPPAKF; // 0x20
	::UnityEngine::UI::Extension::UITabButtonGroup* BFLACOALLJE; // 0x28
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* EGINCEPJNJH; // 0x38
	::UnityEngine::RectTransform* BLDAEMJPLLB; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* EBNMDFPFNNJ; // 0x50
	::UnityEngine::Transform* GOAHEGICHKI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAFMOBMIOMO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CAFMOBMIOMO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CAFMOBMIOMO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAFMOBMIOMO_OOMHGIGLFKE_OFFSET))(this);
	}
};
