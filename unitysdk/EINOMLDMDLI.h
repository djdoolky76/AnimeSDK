#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIWorkBenchInformation02InfoPanelWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define EINOMLDMDLI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BACCC30)
#define EINOMLDMDLI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1BACCB20)
#define EINOMLDMDLI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BACC920)
#define EINOMLDMDLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1BACCC20)

inline static constexpr unsigned int EINOMLDMDLI_TypeDefinitionIndex = 80185;

class EINOMLDMDLI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* NLENFKJHPBB; // 0x18
	::EBCLJGKEICM* JHBMDLNNABN; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FDBFAEKLDPD; // 0x28
	::EBCLJGKEICM* LJNJLBAILFO; // 0x30
	::MonoUITableScrollV2* OLBCLDIOGMA; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIWorkBenchInformation02InfoPanelWidgetController*>* ELGDPGBOJPH; // 0x40
	::MonoUITableScrollV2* IPHBCJFAJHC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EINOMLDMDLI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EINOMLDMDLI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EINOMLDMDLI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EINOMLDMDLI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
