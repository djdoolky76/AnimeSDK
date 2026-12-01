#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/GIPBMOJHEBM_CGNAHCGDOGE.h"
#include "unitysdk/System/ValueType.h"

class ABFJKBGBJON;
class ABFJKBGBJON_DJHNFFBMCIE;
class ABFJKBGBJON_KHEKMKBCHFC;
class EPBOHGKDBNM;
class IEIILFBLJHF;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ABFJKBGBJON_CAIHDKMEGMN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7756F0)
#define ABFJKBGBJON_CAIHDKMEGMN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ABFJKBGBJON_CAIHDKMEGMN_TypeDefinitionIndex = 83018;

struct alignas(8) ABFJKBGBJON_CAIHDKMEGMN
{
	::ABFJKBGBJON_DJHNFFBMCIE* BKIAKNOJENH; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::System::Collections::Generic::IEnumerator_1<::EPBOHGKDBNM*>* ILPAEFFCCLI; // 0x28
	::ABFJKBGBJON_KHEKMKBCHFC* OOMGAGHBEOA; // 0x30
	::EPBOHGKDBNM* EKAINKJOMEM; // 0x38
	::System::Collections::Generic::List_1<::IEIILFBLJHF*>* DAFIBAANGML; // 0x40
	::ABFJKBGBJON* FNBOEMNMCMG; // 0x48
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x60
	::GIPBMOJHEBM_CGNAHCGDOGE DOHDECIELKO; // 0x64

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFJKBGBJON_CAIHDKMEGMN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ABFJKBGBJON_CAIHDKMEGMN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
