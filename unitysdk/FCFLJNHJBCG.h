#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FCFLJNHJBCG_CPAJNGGCDGP_OFFSET UNITYSDK_OFFSET(0x17745A90)
#define FCFLJNHJBCG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17745C70)
#define FCFLJNHJBCG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17745BE0)
#define FCFLJNHJBCG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x177457B0)
#define FCFLJNHJBCG__CTOR_OFFSET UNITYSDK_OFFSET(0x17745C60)

inline static constexpr unsigned int FCFLJNHJBCG_TypeDefinitionIndex = 89393;

class FCFLJNHJBCG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IKLJCMIGNCA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KMHJDPKPMPI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x28
	::UnityEngine::RectTransform* BBHMFMKLEPH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* INHKJMDMCFF; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* HMLNDJHADMP; // 0x40
	::EBCLJGKEICM* GDAPEAEJEJN; // 0x48
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* PMJPPGBJDOI; // 0x58
	::UnityEngine::RectTransform* GCHLIHKBGDK; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* CMCILDFOPCP; // 0x68
	::UnityEngine::RectTransform* NHDNPABCOCF; // 0x70
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x78
	::UnityEngine::GameObject* JIJDJNMIIJI; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x88
	::MoleMole::UIGeneralButtonController* LCFMKFKKGOE; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFLJNHJBCG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCFLJNHJBCG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCFLJNHJBCG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* CPAJNGGCDGP(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCFLJNHJBCG_CPAJNGGCDGP_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFLJNHJBCG_OOMHGIGLFKE_OFFSET))(this);
	}
};
