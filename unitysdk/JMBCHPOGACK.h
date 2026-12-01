#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JMBCHPOGACK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A0B31E0)
#define JMBCHPOGACK_NIOFEJLBNEM_OFFSET UNITYSDK_OFFSET(0x1A0B2FC0)
#define JMBCHPOGACK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A0B3110)
#define JMBCHPOGACK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A0B2DC0)
#define JMBCHPOGACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B31D0)

inline static constexpr unsigned int JMBCHPOGACK_TypeDefinitionIndex = 64321;

class JMBCHPOGACK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LHCNDGIFMNK; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* OCOJKKDINGH; // 0x20
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x28
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* ENLGOCLABCI; // 0x30
	::FBHGBBPGIDE* JMEJEGPDENB; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HJIEFMCNCKJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBCHPOGACK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMBCHPOGACK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMBCHPOGACK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* NIOFEJLBNEM(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMBCHPOGACK_NIOFEJLBNEM_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBCHPOGACK_OOMHGIGLFKE_OFFSET))(this);
	}
};
