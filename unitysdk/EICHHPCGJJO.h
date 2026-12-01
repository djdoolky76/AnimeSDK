#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EICHHPCGJJO_EPKDBMINMKN_OFFSET UNITYSDK_OFFSET(0x19A3B700)
#define EICHHPCGJJO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A3B9E0)
#define EICHHPCGJJO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A3B8E0)
#define EICHHPCGJJO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A3B450)
#define EICHHPCGJJO__CTOR_OFFSET UNITYSDK_OFFSET(0x19A3B9D0)

inline static constexpr unsigned int EICHHPCGJJO_TypeDefinitionIndex = 52784;

class EICHHPCGJJO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* BDFJJNHAOHC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CIMDOPHALCN; // 0x20
	::FBHGBBPGIDE* DENONNCELMM; // 0x28
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x30
	::FBHGBBPGIDE* HNDANGJACAM; // 0x38
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* FNNPDDNNDHB; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GBAHGDKKOJH; // 0x50
	::UnityEngine::RectTransform* POOJHMCJPAI; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x60
	::UnityEngine::RectTransform* HJGDIMKFAAG; // 0x68
	::FBHGBBPGIDE* LJPKMJBOOPB; // 0x70
	::UnityEngine::RectTransform* LOLILEMLDJA; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EICHHPCGJJO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EICHHPCGJJO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EICHHPCGJJO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EICHHPCGJJO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* EPKDBMINMKN(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EICHHPCGJJO_EPKDBMINMKN_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
