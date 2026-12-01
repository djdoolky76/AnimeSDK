#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace MoleMole { class UIGeneralTokenRowWidgetController; }
namespace MoleMole { class UIGeneralTokenWidgetController; }
namespace MoleMole { class UISuibianBusinessTopPanelV2WidgetController; }
namespace MoleMole { class UISuibianBusinessTopPanelWidgetController; }
namespace MoleMole { class UISuibianTempleManageRowWidgetController; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define LOHNCBPAKAO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15A3B7F0)
#define LOHNCBPAKAO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15A3B600)
#define LOHNCBPAKAO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A3B260)
#define LOHNCBPAKAO__CTOR_OFFSET UNITYSDK_OFFSET(0x15A3B7E0)

inline static constexpr unsigned int LOHNCBPAKAO_TypeDefinitionIndex = 50371;

class LOHNCBPAKAO : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralTokenRowWidgetController*>* KGDLGMOEFKL; // 0x18
	::EBCLJGKEICM* MACBMHKFEJA; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UISuibianTempleManageRowWidgetController*>* LCLLDFCEAMD; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* IONDFHEJMDK; // 0x30
	::EBCLJGKEICM* CNAENHKOGDE; // 0x38
	::UnityEngine::RectTransform* FMNMDMCKFHO; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UISuibianTempleManageRowWidgetController*>* MLIKPDGAPJF; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UISuibianTempleManageRowWidgetController*>* EGGPDKJOGAH; // 0x50
	::EBCLJGKEICM* EDFMNCDNDJL; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UISuibianBusinessTopPanelV2WidgetController*>* MFDDOKFNNKM; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UISuibianBusinessTopPanelWidgetController*>* LAKKOMLINDH; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralTokenWidgetController*>* EGDKOAFICFE; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOHNCBPAKAO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOHNCBPAKAO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOHNCBPAKAO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOHNCBPAKAO_OOMHGIGLFKE_OFFSET))(this);
	}
};
