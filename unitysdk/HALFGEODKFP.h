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

#define HALFGEODKFP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13029100)
#define HALFGEODKFP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13029030)
#define HALFGEODKFP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13028E30)
#define HALFGEODKFP__CTOR_OFFSET UNITYSDK_OFFSET(0x130290F0)

inline static constexpr unsigned int HALFGEODKFP_TypeDefinitionIndex = 81610;

class HALFGEODKFP : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::MoleMole::MonoGamepadTabButtonGroup* EGIJEBPPAKF; // 0x20
	::UnityEngine::Transform* GOAHEGICHKI; // 0x28
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x38
	::UnityEngine::RectTransform* BLDAEMJPLLB; // 0x40
	::UnityEngine::UI::Extension::UITabButtonGroup* BFLACOALLJE; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* EGINCEPJNJH; // 0x50
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* EBNMDFPFNNJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALFGEODKFP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HALFGEODKFP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HALFGEODKFP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALFGEODKFP_OOMHGIGLFKE_OFFSET))(this);
	}
};
