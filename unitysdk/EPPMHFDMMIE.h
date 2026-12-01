#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define EPPMHFDMMIE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19BAFF70)
#define EPPMHFDMMIE_LPPGLPIFILA_OFFSET UNITYSDK_OFFSET(0x19BAFCE0)
#define EPPMHFDMMIE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19BAFE30)
#define EPPMHFDMMIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19BAFA00)
#define EPPMHFDMMIE__CTOR_OFFSET UNITYSDK_OFFSET(0x19BAFF60)

inline static constexpr unsigned int EPPMHFDMMIE_TypeDefinitionIndex = 67134;

class EPPMHFDMMIE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DDDIACCJJHI; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* KIMBDLDCAJJ; // 0x20
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* HFAAFHNHJEF; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* MIGGKCKPLPP; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::EBCLJGKEICM* OCEDJBNONGB; // 0x48
	::MoleMole::MonoGamepadModule* LLPLGLPEPEK; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* MKPPFCNPHEA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPPMHFDMMIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPPMHFDMMIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* LPPGLPIFILA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPPMHFDMMIE_LPPGLPIFILA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPPMHFDMMIE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPPMHFDMMIE_OOMHGIGLFKE_OFFSET))(this);
	}
};
