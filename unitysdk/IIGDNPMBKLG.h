#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralRewardListBtnWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class RawImage; }
template <typename T> class DKHLMKMHCDN_1;

#define IIGDNPMBKLG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166D1AA0)
#define IIGDNPMBKLG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x166D18E0)
#define IIGDNPMBKLG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166D15F0)
#define IIGDNPMBKLG__CTOR_OFFSET UNITYSDK_OFFSET(0x166D1A90)

inline static constexpr unsigned int IIGDNPMBKLG_TypeDefinitionIndex = 64115;

class IIGDNPMBKLG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FMMBHMIJPDC; // 0x18
	::FBHGBBPGIDE* FANIEMACBED; // 0x20
	::FBHGBBPGIDE* BEIIMAIDNLJ; // 0x28
	::EBCLJGKEICM* KOMHHNKPDDC; // 0x30
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x38
	::FBHGBBPGIDE* HFGNOPKHMOO; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralRewardListBtnWidgetController*>* CENHEALDLJM; // 0x48
	::EBCLJGKEICM* BNOELKLNJCP; // 0x50
	::EBCLJGKEICM* LJNJLBAILFO; // 0x58
	::UnityEngine::UI::RawImage* FCNJHMKNAHM; // 0x60
	::UnityEngine::Transform* ONJBMNPKIOK; // 0x68
	::UnityEngine::RectTransform* AAGPFCLNHIO; // 0x70
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGDNPMBKLG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIGDNPMBKLG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIGDNPMBKLG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGDNPMBKLG_OOMHGIGLFKE_OFFSET))(this);
	}
};
