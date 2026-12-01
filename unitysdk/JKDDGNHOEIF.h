#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIBPLevelRewardRowItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define JKDDGNHOEIF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165D3E30)
#define JKDDGNHOEIF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x165D3BF0)
#define JKDDGNHOEIF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165D3800)
#define JKDDGNHOEIF__CTOR_OFFSET UNITYSDK_OFFSET(0x165D3E20)

inline static constexpr unsigned int JKDDGNHOEIF_TypeDefinitionIndex = 47393;

class JKDDGNHOEIF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HIFHJEKJKAC; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIBPLevelRewardRowItemWidgetController*>* BJFDFCEEPEG; // 0x20
	::MoleMole::NotificationBadge* LOJKAJMLAID; // 0x28
	::MoleMole::NotificationBadge* DLEKEBKNMBO; // 0x30
	::FBHGBBPGIDE* HGABJHJAJDC; // 0x38
	::UnityEngine::RectTransform* COKNCLENLNE; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIBPLevelRewardRowItemWidgetController*>* FFMKFHENMKM; // 0x48
	::UnityEngine::GameObject* JOPPLBAGDBI; // 0x50
	::FBHGBBPGIDE* JKCLIINFHMH; // 0x58
	::UnityEngine::GameObject* AGFBALDLKAG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x68
	::FBHGBBPGIDE* GCLEGNPGNPM; // 0x70
	::EBCLJGKEICM* FHPLPDEDGED; // 0x78
	::UnityEngine::Animation* NNBCNEOCDFG; // 0x80
	::FBHGBBPGIDE* MHNOFGHOGBE; // 0x88
	::FBHGBBPGIDE* MPKEMCCGPLJ; // 0x90
	::DKHLMKMHCDN_1<::MoleMole::UIBPLevelRewardRowItemWidgetController*>* MPOHKDPCKPA; // 0x98
	::UnityEngine::Animation* GKGLIAPCFPM; // 0xA0
	::UnityEngine::GameObject* GCFMFNCOFJA; // 0xA8
	::UnityEngine::GameObject* LGBPHNFAMBB; // 0xB0
	::FBHGBBPGIDE* NJEPMJHHBDH; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDDGNHOEIF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKDDGNHOEIF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKDDGNHOEIF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDDGNHOEIF_OOMHGIGLFKE_OFFSET))(this);
	}
};
