#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class KNNIIGAMMDD;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralRewardListBtnWidgetController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace MoleMole { class UIGeneralTopCafeBuffDetailWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define LAEJMNJCMGF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x168EC9B0)
#define LAEJMNJCMGF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x168EC780)
#define LAEJMNJCMGF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168EC370)
#define LAEJMNJCMGF__CTOR_OFFSET UNITYSDK_OFFSET(0x168EC9A0)

inline static constexpr unsigned int LAEJMNJCMGF_TypeDefinitionIndex = 82163;

class LAEJMNJCMGF : public ::NCDBOLPGMJP
{
public:
	::EFDJPODAPIJ* FCNJHMKNAHM; // 0x18
	::EBCLJGKEICM* KGBHECOECLD; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28
	::FBHGBBPGIDE* FANIEMACBED; // 0x30
	::UnityEngine::RectTransform* AAGPFCLNHIO; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* NNBIPKBIKMD; // 0x40
	::UnityEngine::Transform* MEHHBMAMHAP; // 0x48
	::UnityEngine::Transform* ONJBMNPKIOK; // 0x50
	::UnityEngine::Transform* FOJDNIAKPKK; // 0x58
	::EBCLJGKEICM* BPCHOBEGHKB; // 0x60
	::GAHFEIFNJIF_1<::KNNIIGAMMDD*>* GFMNJEEDFBH; // 0x68
	::EBCLJGKEICM* JHBMDLNNABN; // 0x70
	::FBHGBBPGIDE* BEIIMAIDNLJ; // 0x78
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x80
	::UnityEngine::RectTransform* FMMBHMIJPDC; // 0x88
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralRewardListBtnWidgetController*>* CENHEALDLJM; // 0x90
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralTopCafeBuffDetailWidgetController*>* MEBMIBPJFJN; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEJMNJCMGF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LAEJMNJCMGF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEJMNJCMGF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LAEJMNJCMGF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
