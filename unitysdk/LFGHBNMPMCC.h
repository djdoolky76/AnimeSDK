#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UICinemaRewardLevelRowWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define LFGHBNMPMCC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x135E51A0)
#define LFGHBNMPMCC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x135E50A0)
#define LFGHBNMPMCC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x135E4E20)
#define LFGHBNMPMCC__CTOR_OFFSET UNITYSDK_OFFSET(0x135E5190)

inline static constexpr unsigned int LFGHBNMPMCC_TypeDefinitionIndex = 52196;

class LFGHBNMPMCC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BPBEPMLIILN; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UICinemaRewardLevelRowWidgetController*>* LOAMLGINOHL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BALNGOJKDPG; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UICinemaRewardLevelRowWidgetController*>* IKKGHBDDKFM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0x38
	::UnityEngine::RectTransform* EKBECAAAOGF; // 0x40
	::EBCLJGKEICM* GAJDNDJBFDD; // 0x48
	::UnityEngine::RectTransform* IHKPMCFLFBD; // 0x50
	::MonoUITableScrollV2* JDFIIOCEOJI; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGHBNMPMCC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFGHBNMPMCC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGHBNMPMCC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFGHBNMPMCC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
