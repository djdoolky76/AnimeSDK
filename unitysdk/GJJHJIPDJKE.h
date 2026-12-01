#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define GJJHJIPDJKE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13C33210)
#define GJJHJIPDJKE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13C33040)
#define GJJHJIPDJKE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13C32A70)
#define GJJHJIPDJKE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C33200)

inline static constexpr unsigned int GJJHJIPDJKE_TypeDefinitionIndex = 84172;

class GJJHJIPDJKE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DGPNEHFPGNE; // 0x18
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x20
	::EBCLJGKEICM* OEBCKHKDNBH; // 0x28
	::UnityEngine::UI::Extension::UITabButton* CHIDOJGINBC; // 0x30
	::MoleMole::MonoGamepadNavigatableList* PLDEJDNBFPM; // 0x38
	::UnityEngine::Animation* EBJEAKIOPCL; // 0x40
	::UnityEngine::GameObject* NBAPJDMDNHM; // 0x48
	::MoleMole::MonoGamepadNavigatableList* BKIHDGCOHAB; // 0x50
	::UnityEngine::UI::Text* BFBDBHKIAPA; // 0x58
	::UnityEngine::UI::Extension::UITabButton* LNONILEOGEC; // 0x60
	::UnityEngine::GameObject* FNBEDJLKPFC; // 0x68
	::EBCLJGKEICM* COHBKNJKFIO; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* IIEIEDHFBIK; // 0x78
	::UnityEngine::RectTransform* EBPJHNAGMNG; // 0x80
	::UnityEngine::GameObject* JMPPDBPBEMK; // 0x88
	::EBCLJGKEICM* NDLDOFNGKLL; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* MLLJCEELIDA; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0xA0
	::UnityEngine::GameObject* BCOGCMOADAG; // 0xA8
	::UnityEngine::UI::Extension::UITabButtonGroup* LLOCCLOJDCJ; // 0xB0
	::EBCLJGKEICM* IONDFHEJMDK; // 0xB8
	::EBCLJGKEICM* BFNCCLHPPPJ; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* NANCNOFFMPC; // 0xD0
	::UnityEngine::GameObject* NCACONJNIGA; // 0xD8
	::UnityEngine::GameObject* PAEDCLNBEGK; // 0xE0
	::EBCLJGKEICM* BCNODCMCKGM; // 0xE8
	::UnityEngine::GameObject* AGDEGDFOCFN; // 0xF0
	::UnityEngine::UI::Extension::UILocalizationText* MNGHBHNIFIA; // 0xF8
	::EBCLJGKEICM* OGOAFPJOCLK; // 0x100
	::UnityEngine::GameObject* DKJEDMEMENE; // 0x108
	::MoleMole::UIGeneralButtonController* IKBOPNECHMH; // 0x110
	::UnityEngine::GameObject* MCEKNFDNGMN; // 0x118
	::UnityEngine::GameObject* DOMNEIKPGOK; // 0x120
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x128
	::UnityEngine::RectTransform* JAJHDIGIKNM; // 0x130
	::MonoUITableScrollV2* IDMPJNACCAB; // 0x138
	::UnityEngine::UI::Extension::UILocalizationText* NIDECNLELBE; // 0x140
	::UnityEngine::GameObject* DKIKMCBNEKC; // 0x148
	::UnityEngine::GameObject* JPOPKIBOHHD; // 0x150
	::MoleMole::MonoGamepadCustomList* GDFFHLHACFL; // 0x158
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x160
	::MonoUITableScrollV2* ABGJNLDNDGE; // 0x168

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJJHJIPDJKE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJJHJIPDJKE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJJHJIPDJKE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJJHJIPDJKE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
