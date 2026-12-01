#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIWishlistSuitItemWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define LIECHHKKBEL_EIHHDNMIFGM_OFFSET UNITYSDK_OFFSET(0x15F09220)
#define LIECHHKKBEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15F094D0)
#define LIECHHKKBEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15F09400)
#define LIECHHKKBEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15F08FC0)
#define LIECHHKKBEL__CTOR_OFFSET UNITYSDK_OFFSET(0x15F094C0)

inline static constexpr unsigned int LIECHHKKBEL_TypeDefinitionIndex = 45961;

class LIECHHKKBEL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CLKPDOLJKBF; // 0x18
	::EBCLJGKEICM* GEGOCIINCKG; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::UnityEngine::GameObject* GMDLEDLEFPK; // 0x30
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIWishlistSuitItemWidgetController*>*>* FBHKMAEPLOE; // 0x38
	::EBCLJGKEICM* NGDKNDNCBFF; // 0x40
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIWishlistSuitItemWidgetController*>*>* MALDBJKICCH; // 0x48
	::UnityEngine::GameObject* OIMLDBNINJK; // 0x50
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* AKPLOCCFALF; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIECHHKKBEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIECHHKKBEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIECHHKKBEL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIECHHKKBEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIWishlistSuitItemWidgetController*>*>* EIHHDNMIFGM(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIWishlistSuitItemWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIECHHKKBEL_EIHHDNMIFGM_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
