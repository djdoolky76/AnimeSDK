#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIHandBookSuibianItemWidgetController; }
namespace MoleMole { class UIWishlistTargetAvatarPopupWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define NPIJKHOKKFH_HJJJIBIJLEJ_OFFSET UNITYSDK_OFFSET(0x11F6CAA0)
#define NPIJKHOKKFH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11F6CD80)
#define NPIJKHOKKFH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11F6CC80)
#define NPIJKHOKKFH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11F6C810)
#define NPIJKHOKKFH__CTOR_OFFSET UNITYSDK_OFFSET(0x11F6CD70)

inline static constexpr unsigned int NPIJKHOKKFH_TypeDefinitionIndex = 78760;

class NPIJKHOKKFH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UnityEngine::RectTransform* DAHOGDMALOP; // 0x20
	::EBCLJGKEICM* GEMOMPCGJKP; // 0x28
	::FBHGBBPGIDE* FIKPLKEANEH; // 0x30
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIHandBookSuibianItemWidgetController*>*>* MFBCPMKJMAL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BPILLHDOFOG; // 0x40
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x48
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x50
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistTargetAvatarPopupWidgetController*>* KEFOJJHJNFJ; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIJKHOKKFH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPIJKHOKKFH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPIJKHOKKFH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIJKHOKKFH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIHandBookSuibianItemWidgetController*>*>* HJJJIBIJLEJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIHandBookSuibianItemWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPIJKHOKKFH_HJJJIBIJLEJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
