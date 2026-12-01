#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define FMPKLPMGOND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15750180)
#define FMPKLPMGOND_NNIACACFNFK_OFFSET UNITYSDK_OFFSET(0x1574FF30)
#define FMPKLPMGOND_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15750080)
#define FMPKLPMGOND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1574FC70)
#define FMPKLPMGOND__CTOR_OFFSET UNITYSDK_OFFSET(0x15750170)

inline static constexpr unsigned int FMPKLPMGOND_TypeDefinitionIndex = 72924;

class FMPKLPMGOND : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* KDDKMBHJAKL; // 0x18
	::EBCLJGKEICM* MFPKBIJGMMN; // 0x20
	::EBCLJGKEICM* AFIMJFBMMMI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FCBFAAFHLIA; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* IDOPBCHLJOB; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::UnityEngine::GameObject* EEBPJAOOBCJ; // 0x48
	::UnityEngine::UI::Extension::UITabButtonGroup* JDOGHNBBMJO; // 0x50
	::FBHGBBPGIDE* EJMGBHILGKO; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DKMNDJENAPO; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* PCMLGACGJBD; // 0x68
	::EBCLJGKEICM* LPKAHPNAHFB; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* IKCPDGHKAJK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPKLPMGOND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMPKLPMGOND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* NNIACACFNFK(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMPKLPMGOND_NNIACACFNFK_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPKLPMGOND_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMPKLPMGOND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
