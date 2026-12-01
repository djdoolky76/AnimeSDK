#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIActivityWaterFinalRewardWidgetController; }
namespace MoleMole { class UIActivityWaterNormalRewardWidgetController; }
namespace MoleMole { class UIActivityWaterProgressBarWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define INHMPBAIEIO_AKDMNJCOFIJ_OFFSET UNITYSDK_OFFSET(0x14BFC370)
#define INHMPBAIEIO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14BFC600)
#define INHMPBAIEIO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14BFC550)
#define INHMPBAIEIO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14BFC160)
#define INHMPBAIEIO__CTOR_OFFSET UNITYSDK_OFFSET(0x14BFC5F0)

inline static constexpr unsigned int INHMPBAIEIO_TypeDefinitionIndex = 93407;

class INHMPBAIEIO : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIActivityWaterProgressBarWidgetController*>* DCDMEMGNCNA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NCKLFFFDBBD; // 0x20
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityWaterNormalRewardWidgetController*>*>* MAFPBEDGCCM; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MEDMHBIFBIL; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIActivityWaterFinalRewardWidgetController*>* CGAIAPNGGPD; // 0x40
	::UnityEngine::RectTransform* AOCBCOIILFN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INHMPBAIEIO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INHMPBAIEIO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityWaterNormalRewardWidgetController*>*>* AKDMNJCOFIJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityWaterNormalRewardWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INHMPBAIEIO_AKDMNJCOFIJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INHMPBAIEIO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INHMPBAIEIO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
