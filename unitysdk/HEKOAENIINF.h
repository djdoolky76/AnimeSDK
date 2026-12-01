#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoArpeggioChapterTween; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIGeneralTokenWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define HEKOAENIINF_HJJJIBIJLEJ_OFFSET UNITYSDK_OFFSET(0x13032530)
#define HEKOAENIINF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13032830)
#define HEKOAENIINF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13032680)
#define HEKOAENIINF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x130321D0)
#define HEKOAENIINF__CTOR_OFFSET UNITYSDK_OFFSET(0x13032820)

inline static constexpr unsigned int HEKOAENIINF_TypeDefinitionIndex = 92369;

class HEKOAENIINF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IIPJALAHOID; // 0x18
	::MoleMole::MonoArpeggioChapterTween* EFILAIAKKAB; // 0x20
	::EBCLJGKEICM* PNJCPIJLCDF; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* CENHEALDLJM; // 0x30
	::EBCLJGKEICM* LJNJLBAILFO; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* ACJMALKCFFD; // 0x40
	::EBCLJGKEICM* IONDFHEJMDK; // 0x48
	::UnityEngine::RectTransform* GIPDPLOJOPG; // 0x50
	::UnityEngine::RectTransform* HFEHBINLNCI; // 0x58
	::EBCLJGKEICM* JHBMDLNNABN; // 0x60
	::UnityEngine::RectTransform* LJLMMBMKIKN; // 0x68
	::EBCLJGKEICM* PNFFMMDOCBK; // 0x70
	::MoleMole::UIGeneralButtonController* LGAPNOJOELL; // 0x78
	::MoleMole::NotificationBadgeEx* POBOMKIAPAN; // 0x80
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralTokenWidgetController*>* EGDKOAFICFE; // 0x88
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* MFBCPMKJMAL; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKOAENIINF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEKOAENIINF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKOAENIINF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEKOAENIINF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* HJJJIBIJLEJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEKOAENIINF_HJJJIBIJLEJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
