#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIIGDMOJDLB.h"
#include "unitysdk/System/ValueTuple_2.h"

class MMGGNNFCDJG;
class NCDBOLPGMJP;
namespace MoleMole { class UIActivityCompRowTaskListWidgetController; }
namespace MoleMole { class UIActivityCompTaskList2WidgetController; }
namespace MoleMole { class UIActivityGuideInfoWidgetController; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }

#define FKBEPOLMFIJ_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x15CDEE60)
#define FKBEPOLMFIJ_BLBDNKKMBIG_OFFSET UNITYSDK_OFFSET(0x15CDF2E0)
#define FKBEPOLMFIJ_DFAFKCDCHCN_OFFSET UNITYSDK_OFFSET(0x15CDFD80)
#define FKBEPOLMFIJ_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x15CE00C0)
#define FKBEPOLMFIJ_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x15CDED60)
#define FKBEPOLMFIJ_HPKBBEKABBN_OFFSET UNITYSDK_OFFSET(0x15CDEF70)
#define FKBEPOLMFIJ_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x15CE0150)
#define FKBEPOLMFIJ_MPCLPFCEHFI_OFFSET UNITYSDK_OFFSET(0x15CE01F0)
#define FKBEPOLMFIJ_PIHCJGMBADH_OFFSET UNITYSDK_OFFSET(0x15CDF6D0)
#define FKBEPOLMFIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15CDF6C0)

inline static constexpr unsigned int FKBEPOLMFIJ_TypeDefinitionIndex = 66283;

class FKBEPOLMFIJ : public ::MIIGDMOJDLB
{
public:
	::MoleMole::UIActivityCompRowTaskListWidgetController* HKLGIDJNINL; // 0x30
	::MMGGNNFCDJG* NMHMFMPMCLF; // 0x38
	::MoleMole::UIActivityCompRowTaskListWidgetController* IDBDOFMPIPM; // 0x40
	::MoleMole::UIActivityCompTaskList2WidgetController* OFAJMDBCJGJ; // 0x48
	::MoleMole::UIActivityCompRowTaskListWidgetController* ICMKIFCKNAG; // 0x50
	::MoleMole::UIActivityGuideInfoWidgetController* HCGFDNGDGAF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKBEPOLMFIJ__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + FKBEPOLMFIJ_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + FKBEPOLMFIJ_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void PIHCJGMBADH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKBEPOLMFIJ_PIHCJGMBADH_OFFSET))(this);
	}

	static ::System::ValueTuple_2<::System::Int32, ::System::Int32> DFAFKCDCHCN(::System::String* HINEEGAIDGG)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::System::String*))((::PBYTE)hIl2Cpp + FKBEPOLMFIJ_DFAFKCDCHCN_OFFSET))(HINEEGAIDGG);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + FKBEPOLMFIJ_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HPKBBEKABBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKBEPOLMFIJ_HPKBBEKABBN_OFFSET))(this);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + FKBEPOLMFIJ_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void BLBDNKKMBIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKBEPOLMFIJ_BLBDNKKMBIG_OFFSET))(this);
	}

	::System::Void MPCLPFCEHFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKBEPOLMFIJ_MPCLPFCEHFI_OFFSET))(this);
	}
};
