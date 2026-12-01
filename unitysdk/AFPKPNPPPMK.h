#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIPhotoTaskRowWidgetController; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define AFPKPNPPPMK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19931AE0)
#define AFPKPNPPPMK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19931A10)
#define AFPKPNPPPMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19931840)
#define AFPKPNPPPMK__CTOR_OFFSET UNITYSDK_OFFSET(0x19931AD0)

inline static constexpr unsigned int AFPKPNPPPMK_TypeDefinitionIndex = 73145;

class AFPKPNPPPMK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NMIFGGFBHLE; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIPhotoTaskRowWidgetController*>* KEKKHHIGAMG; // 0x20
	::FBHGBBPGIDE* PDPMJCLFAEM; // 0x28
	::UnityEngine::RectTransform* AAODJNIFPIC; // 0x30
	::MonoUITableScrollV2* BNEEBABHJOF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPKPNPPPMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFPKPNPPPMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFPKPNPPPMK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPKPNPPPMK_OOMHGIGLFKE_OFFSET))(this);
	}
};
