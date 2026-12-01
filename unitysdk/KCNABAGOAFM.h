#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIActivityDemoTrialPreviewBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
template <typename T> class DKHLMKMHCDN_1;

#define KCNABAGOAFM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14AC3940)
#define KCNABAGOAFM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14AC3870)
#define KCNABAGOAFM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14AC3730)
#define KCNABAGOAFM__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC3930)

inline static constexpr unsigned int KCNABAGOAFM_TypeDefinitionIndex = 44585;

class KCNABAGOAFM : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIActivityDemoTrialPreviewBtnWidgetController*>* ICFKNDBGCMI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCNABAGOAFM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCNABAGOAFM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCNABAGOAFM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCNABAGOAFM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
