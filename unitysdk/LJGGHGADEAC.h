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

#define LJGGHGADEAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x131C08D0)
#define LJGGHGADEAC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x131C0840)
#define LJGGHGADEAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x131C0640)
#define LJGGHGADEAC__CTOR_OFFSET UNITYSDK_OFFSET(0x131C08C0)

inline static constexpr unsigned int LJGGHGADEAC_TypeDefinitionIndex = 79637;

class LJGGHGADEAC : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* EBNMDFPFNNJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* EGINCEPJNJH; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x30
	::UnityEngine::UI::Extension::UITabButtonGroup* BFLACOALLJE; // 0x38
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x40
	::MoleMole::MonoGamepadTabButtonGroup* EGIJEBPPAKF; // 0x48
	::UnityEngine::Transform* GOAHEGICHKI; // 0x50
	::UnityEngine::RectTransform* BLDAEMJPLLB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGGHGADEAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJGGHGADEAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGGHGADEAC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJGGHGADEAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
