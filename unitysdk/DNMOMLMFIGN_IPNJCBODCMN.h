#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class DNMOMLMFIGN;
class DNMOMLMFIGN_CFHALCDHBOC;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Animation; }

#define DNMOMLMFIGN_IPNJCBODCMN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x815DA0)
#define DNMOMLMFIGN_IPNJCBODCMN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DNMOMLMFIGN_IPNJCBODCMN_TypeDefinitionIndex = 47416;

struct alignas(8) DNMOMLMFIGN_IPNJCBODCMN
{
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Collections::Generic::List_1<::System::Object*>* EIENDHHDBMN; // 0x38
	::DNMOMLMFIGN* FNBOEMNMCMG; // 0x40
	::UnityEngine::Animation* NHMJJGHGHHO; // 0x48
	::DNMOMLMFIGN_CFHALCDHBOC* CKIBKCOOHPF; // 0x50
	::System::Int32 IJNEEODEPGE; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x5C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_IPNJCBODCMN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_IPNJCBODCMN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
