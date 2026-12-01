#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralPhaseProgressWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define BFCONJEKMPP_AOHPDKMHIFF_OFFSET UNITYSDK_OFFSET(0x18173DC0)
#define BFCONJEKMPP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18173FC0)
#define BFCONJEKMPP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18173F10)
#define BFCONJEKMPP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18173BB0)
#define BFCONJEKMPP__CTOR_OFFSET UNITYSDK_OFFSET(0x18173FB0)

inline static constexpr unsigned int BFCONJEKMPP_TypeDefinitionIndex = 56586;

class BFCONJEKMPP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EPJDCLHIAOL; // 0x18
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x20
	::UnityEngine::RectTransform* JMDOJGAGNJO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BELMOPKJHMD; // 0x30
	::UnityEngine::RectTransform* IBOIKLOMIBN; // 0x38
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralPhaseProgressWidgetController*>* DCDMEMGNCNA; // 0x50
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* AGIMCAHIEMD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCONJEKMPP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFCONJEKMPP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFCONJEKMPP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* AOHPDKMHIFF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFCONJEKMPP_AOHPDKMHIFF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCONJEKMPP_OOMHGIGLFKE_OFFSET))(this);
	}
};
