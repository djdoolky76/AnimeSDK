#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class DPAJJPAMBLK_NBJEBDPDPID;
class HFJPJCKHPCE;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DPAJJPAMBLK_ODMMKDLJGMF_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x12EF8280)
#define DPAJJPAMBLK_ODMMKDLJGMF_FBPMJPIEPFL_OFFSET UNITYSDK_OFFSET(0x12EF81C0)
#define DPAJJPAMBLK_ODMMKDLJGMF_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x12EF8220)
#define DPAJJPAMBLK_ODMMKDLJGMF_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x12EF83A0)
#define DPAJJPAMBLK_ODMMKDLJGMF__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF7F50)

inline static constexpr unsigned int DPAJJPAMBLK_ODMMKDLJGMF_TypeDefinitionIndex = 67161;

class DPAJJPAMBLK_ODMMKDLJGMF : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* CCGLIINOLOE; // 0x18
	::System::Action* KMECDLDDEBF; // 0x20
	::DPAJJPAMBLK_NBJEBDPDPID* JOKIHLJDNPP; // 0x28
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAJJPAMBLK_ODMMKDLJGMF__CTOR_OFFSET))(this);
	}

	::System::Void FBPMJPIEPFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAJJPAMBLK_ODMMKDLJGMF_FBPMJPIEPFL_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask ICCNMBAGEBK(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DPAJJPAMBLK_ODMMKDLJGMF_ICCNMBAGEBK_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void APNCIOJFPAP(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + DPAJJPAMBLK_ODMMKDLJGMF_APNCIOJFPAP_OFFSET))(this, NKIIJLPOPBA);
	}

	::System::Void LECLCNDMCIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAJJPAMBLK_ODMMKDLJGMF_LECLCNDMCIE_OFFSET))(this);
	}
};
