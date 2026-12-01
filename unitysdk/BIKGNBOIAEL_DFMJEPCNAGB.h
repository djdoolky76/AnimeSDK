#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HFJPJCKHPCE;
class MBEPEBFDHGC_HDDFEHJDLOC;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BIKGNBOIAEL_DFMJEPCNAGB_APBMEADGPHB_OFFSET UNITYSDK_OFFSET(0x16A7FD50)
#define BIKGNBOIAEL_DFMJEPCNAGB_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x16A7FFF0)
#define BIKGNBOIAEL_DFMJEPCNAGB_FBPMJPIEPFL_OFFSET UNITYSDK_OFFSET(0x16A7FEA0)
#define BIKGNBOIAEL_DFMJEPCNAGB_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x16A800C0)
#define BIKGNBOIAEL_DFMJEPCNAGB_INNIAMBMKMJ_OFFSET UNITYSDK_OFFSET(0x16A80090)
#define BIKGNBOIAEL_DFMJEPCNAGB_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x16A7FD80)
#define BIKGNBOIAEL_DFMJEPCNAGB_LELOPCEJABG_OFFSET UNITYSDK_OFFSET(0x16A7FE70)
#define BIKGNBOIAEL_DFMJEPCNAGB_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x16A7FF50)
#define BIKGNBOIAEL_DFMJEPCNAGB__CTOR_OFFSET UNITYSDK_OFFSET(0x16A7FD40)

inline static constexpr unsigned int BIKGNBOIAEL_DFMJEPCNAGB_TypeDefinitionIndex = 77047;

class BIKGNBOIAEL_DFMJEPCNAGB : public ::System::Object
{
public:
	::EFOGHJBMEJN CBNMMLGEMKI; // 0x10
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* ACODFGONEJA; // 0x40
	::System::Action* CCGLIINOLOE; // 0x48
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x50
	::EFOGHJBMEJN HNNJPHOPONN; // 0x58
	::MBEPEBFDHGC_HIBGLJIDNBK* BBECELMJMIA; // 0x88
	::System::Action* KMECDLDDEBF; // 0x90
	::MBEPEBFDHGC_HDDFEHJDLOC* NBNFGKGPJID; // 0x98
	::System::Boolean IELOGFDHGBM; // 0xA0
	::System::Byte _padding0[0x3];
	::System::UInt32 CHFGNCBBFPF; // 0xA4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_DFMJEPCNAGB__CTOR_OFFSET))(this);
	}

	::System::Void APBMEADGPHB(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_DFMJEPCNAGB_APBMEADGPHB_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void LECLCNDMCIE(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_DFMJEPCNAGB_LECLCNDMCIE_OFFSET))(this, NKIIJLPOPBA);
	}

	::Cysharp::Threading::Tasks::UniTask LELOPCEJABG(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_DFMJEPCNAGB_LELOPCEJABG_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void FBPMJPIEPFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_DFMJEPCNAGB_FBPMJPIEPFL_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_DFMJEPCNAGB_ODLFGIMHFDH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void APNCIOJFPAP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_DFMJEPCNAGB_APNCIOJFPAP_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void INNIAMBMKMJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_DFMJEPCNAGB_INNIAMBMKMJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void ICCNMBAGEBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_DFMJEPCNAGB_ICCNMBAGEBK_OFFSET))(this);
	}
};
