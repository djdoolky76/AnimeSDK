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

#define ODAGIMNCBMG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x149F18D0)
#define ODAGIMNCBMG_NIOFEJLBNEM_OFFSET UNITYSDK_OFFSET(0x149F16B0)
#define ODAGIMNCBMG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x149F1800)
#define ODAGIMNCBMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x149F14B0)
#define ODAGIMNCBMG__CTOR_OFFSET UNITYSDK_OFFSET(0x149F18C0)

inline static constexpr unsigned int ODAGIMNCBMG_TypeDefinitionIndex = 90035;

class ODAGIMNCBMG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HJIEFMCNCKJ; // 0x18
	::FBHGBBPGIDE* LHCNDGIFMNK; // 0x20
	::FBHGBBPGIDE* JMEJEGPDENB; // 0x28
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* OCOJKKDINGH; // 0x38
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* ENLGOCLABCI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODAGIMNCBMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODAGIMNCBMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* NIOFEJLBNEM(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODAGIMNCBMG_NIOFEJLBNEM_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODAGIMNCBMG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODAGIMNCBMG_OOMHGIGLFKE_OFFSET))(this);
	}
};
