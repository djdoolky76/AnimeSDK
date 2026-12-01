#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIIGDMOJDLB.h"

class NCDBOLPGMJP;
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }

#define HDBEIGEFICK_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x1755C630)
#define HDBEIGEFICK_CPAGNAPIKKL_OFFSET UNITYSDK_OFFSET(0x1755C790)
#define HDBEIGEFICK_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x1755C8C0)
#define HDBEIGEFICK_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x1755C5D0)
#define HDBEIGEFICK_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x1755C820)
#define HDBEIGEFICK_NILPHEEGDNC_OFFSET UNITYSDK_OFFSET(0x1755C730)
#define HDBEIGEFICK__CTOR_OFFSET UNITYSDK_OFFSET(0x1755C780)

inline static constexpr unsigned int HDBEIGEFICK_TypeDefinitionIndex = 78267;

class HDBEIGEFICK : public ::MIIGDMOJDLB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBEIGEFICK__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HDBEIGEFICK_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HDBEIGEFICK_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void NILPHEEGDNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBEIGEFICK_NILPHEEGDNC_OFFSET))(this);
	}

	::System::Void CPAGNAPIKKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBEIGEFICK_CPAGNAPIKKL_OFFSET))(this);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HDBEIGEFICK_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HDBEIGEFICK_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}
};
