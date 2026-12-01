#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIIGDMOJDLB.h"

class EHKAKHCIPKA;
class MMGGNNFCDJG;
class NCDBOLPGMJP;
namespace MoleMole { class UIActivityGuideInfoWidgetController; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }

#define CMHHGGAFNNK_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x142D4010)
#define CMHHGGAFNNK_EPEACHBJBDO_OFFSET UNITYSDK_OFFSET(0x142D4420)
#define CMHHGGAFNNK_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x142D4550)
#define CMHHGGAFNNK_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x142D3F10)
#define CMHHGGAFNNK_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x142D44B0)
#define CMHHGGAFNNK_KKOCDOHJEOO_OFFSET UNITYSDK_OFFSET(0x142D4390)
#define CMHHGGAFNNK_NOGFIBAKANA_OFFSET UNITYSDK_OFFSET(0x142D4140)
#define CMHHGGAFNNK__CTOR_OFFSET UNITYSDK_OFFSET(0x142D4410)

inline static constexpr unsigned int CMHHGGAFNNK_TypeDefinitionIndex = 64844;

class CMHHGGAFNNK : public ::MIIGDMOJDLB
{
public:
	::MoleMole::UIActivityGuideInfoWidgetController* HCGFDNGDGAF; // 0x30
	::EHKAKHCIPKA* OBOKNCHMNEP; // 0x38
	::MMGGNNFCDJG* NMHMFMPMCLF; // 0x40
	::MoleMole::UIBaseController* OFAJMDBCJGJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHHGGAFNNK__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + CMHHGGAFNNK_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + CMHHGGAFNNK_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void KKOCDOHJEOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHHGGAFNNK_KKOCDOHJEOO_OFFSET))(this);
	}

	::System::Void EPEACHBJBDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHHGGAFNNK_EPEACHBJBDO_OFFSET))(this);
	}

	::System::Void NOGFIBAKANA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHHGGAFNNK_NOGFIBAKANA_OFFSET))(this);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + CMHHGGAFNNK_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + CMHHGGAFNNK_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}
};
