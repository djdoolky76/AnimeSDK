#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class ACAKMBPMMHP_BGOJDMLGEDF;
class ACAKMBPMMHP_GMIIOJGKPPG;
class CAJPOMFEFDH;
class HFJPJCKHPCE;
class MBEPEBFDHGC_HDDFEHJDLOC;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define ACAKMBPMMHP_HFBNLKLLKFJ_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x18D75B50)
#define ACAKMBPMMHP_HFBNLKLLKFJ_FBPMJPIEPFL_OFFSET UNITYSDK_OFFSET(0x18D75ED0)
#define ACAKMBPMMHP_HFBNLKLLKFJ_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x18D75EB0)
#define ACAKMBPMMHP_HFBNLKLLKFJ_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x18D75B20)
#define ACAKMBPMMHP_HFBNLKLLKFJ_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x18D75D80)
#define ACAKMBPMMHP_HFBNLKLLKFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18D75B10)

inline static constexpr unsigned int ACAKMBPMMHP_HFBNLKLLKFJ_TypeDefinitionIndex = 61761;

class ACAKMBPMMHP_HFBNLKLLKFJ : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x10
	::ACAKMBPMMHP_BGOJDMLGEDF* FBOBPCBMJCP; // 0x18
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* GDOGEABLGGD; // 0x20
	::MBEPEBFDHGC_HDDFEHJDLOC* KMECDLDDEBF; // 0x28
	::System::Action* DKNPACKFMGM; // 0x30
	::ACAKMBPMMHP_GMIIOJGKPPG* JOKIHLJDNPP; // 0x38
	::MBEPEBFDHGC_HIBGLJIDNBK* CCGLIINOLOE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_HFBNLKLLKFJ__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask LECLCNDMCIE(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_HFBNLKLLKFJ_LECLCNDMCIE_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_HFBNLKLLKFJ_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_HFBNLKLLKFJ_ODLFGIMHFDH_OFFSET))(this, NKIIJLPOPBA);
	}

	::System::Void ICCNMBAGEBK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_HFBNLKLLKFJ_ICCNMBAGEBK_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void FBPMJPIEPFL(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_HFBNLKLLKFJ_FBPMJPIEPFL_OFFSET))(this, BCEPDKEODDN);
	}
};
