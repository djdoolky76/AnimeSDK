#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadScrollView; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIInvitationMessageWidgetController; }
namespace MoleMole { class UIPrivateMessageNewMessageHintKeyWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define KNNHIBHKIBG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x126399A0)
#define KNNHIBHKIBG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x126398D0)
#define KNNHIBHKIBG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x126396A0)
#define KNNHIBHKIBG__CTOR_OFFSET UNITYSDK_OFFSET(0x12639990)

inline static constexpr unsigned int KNNHIBHKIBG_TypeDefinitionIndex = 68631;

class KNNHIBHKIBG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* ENPFFBAGHEJ; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIPrivateMessageNewMessageHintKeyWidgetController*>* ONLPNBMDOHC; // 0x30
	::MoleMole::MonoGamepadScrollView* LBJFOIGBJCD; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIInvitationMessageWidgetController*>* DELGCJBDONC; // 0x40
	::EBCLJGKEICM* CGELOGPHMFG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNHIBHKIBG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNNHIBHKIBG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNNHIBHKIBG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNHIBHKIBG_OOMHGIGLFKE_OFFSET))(this);
	}
};
