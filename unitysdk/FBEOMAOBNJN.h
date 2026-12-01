#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIBackFlowActivitySelectAvatarWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define FBEOMAOBNJN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19BB1DE0)
#define FBEOMAOBNJN_JCEHBJCJGHF_OFFSET UNITYSDK_OFFSET(0x19BB1B30)
#define FBEOMAOBNJN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19BB1D10)
#define FBEOMAOBNJN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19BB1920)
#define FBEOMAOBNJN__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB1DD0)

inline static constexpr unsigned int FBEOMAOBNJN_TypeDefinitionIndex = 45217;

class FBEOMAOBNJN : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadCustomList* OEIKLELIHMO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JOJAKBHNPDM; // 0x20
	::UnityEngine::Animation* NCNMEEALCDE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OEMAPHMAACK; // 0x30
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIBackFlowActivitySelectAvatarWidgetController*>*>* FLLFAPFDNOP; // 0x38
	::FBHGBBPGIDE* POLOLOGJOAI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NFLNHCOOAHN; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* IIIKHGGLFBI; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KFEJCGCGEBJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEOMAOBNJN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBEOMAOBNJN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIBackFlowActivitySelectAvatarWidgetController*>*>* JCEHBJCJGHF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIBackFlowActivitySelectAvatarWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBEOMAOBNJN_JCEHBJCJGHF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEOMAOBNJN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBEOMAOBNJN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
