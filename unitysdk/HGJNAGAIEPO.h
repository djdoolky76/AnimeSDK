#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIIGDMOJDLB.h"

class HOCMBKEAHGN;
class MMGGNNFCDJG;
class NCDBOLPGMJP;
namespace MoleMole { class UIActivityCompRowTaskListWidgetController; }
namespace MoleMole { class UIActivityCompTaskCommonWidgetController; }
namespace MoleMole { class UIActivityGuideInfoWidgetController; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }

#define HGJNAGAIEPO_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x1175A930)
#define HGJNAGAIEPO_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x1175B750)
#define HGJNAGAIEPO_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x1175A770)
#define HGJNAGAIEPO_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x1175B6B0)
#define HGJNAGAIEPO_NOGFIBAKANA_OFFSET UNITYSDK_OFFSET(0x1175A9B0)
#define HGJNAGAIEPO_PLLJBIGEEDN_OFFSET UNITYSDK_OFFSET(0x1175AE50)
#define HGJNAGAIEPO__CTOR_OFFSET UNITYSDK_OFFSET(0x1175AE40)

inline static constexpr unsigned int HGJNAGAIEPO_TypeDefinitionIndex = 52857;

class HGJNAGAIEPO : public ::MIIGDMOJDLB
{
public:
	::HOCMBKEAHGN* KLEFMIMNIEH; // 0x30
	::MoleMole::UIActivityCompTaskCommonWidgetController* OFAJMDBCJGJ; // 0x38
	::MoleMole::UIActivityCompRowTaskListWidgetController* AFKBDLEKNKH; // 0x40
	::MMGGNNFCDJG* NMHMFMPMCLF; // 0x48
	::MoleMole::UIActivityCompRowTaskListWidgetController* CGIHIHAILBP; // 0x50
	::MoleMole::UIActivityGuideInfoWidgetController* HCGFDNGDGAF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJNAGAIEPO__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HGJNAGAIEPO_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HGJNAGAIEPO_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void PLLJBIGEEDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJNAGAIEPO_PLLJBIGEEDN_OFFSET))(this);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HGJNAGAIEPO_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HGJNAGAIEPO_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NOGFIBAKANA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJNAGAIEPO_NOGFIBAKANA_OFFSET))(this);
	}
};
