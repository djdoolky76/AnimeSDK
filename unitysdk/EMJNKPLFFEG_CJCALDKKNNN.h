#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class HEKEPJOBMBJ;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EMJNKPLFFEG_CJCALDKKNNN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DF610)
#define EMJNKPLFFEG_CJCALDKKNNN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int EMJNKPLFFEG_CJCALDKKNNN_TypeDefinitionIndex = 48851;

struct alignas(8) EMJNKPLFFEG_CJCALDKKNNN
{
	::System::Collections::Generic::List_1<::HEKEPJOBMBJ*>* NHNOJBAJJKN; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x18];
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Boolean BPOOJENIJAO; // 0x48
	::System::Byte _padding1[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x4C
	::System::Single HFCJMGPPFON; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_CJCALDKKNNN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_CJCALDKKNNN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
