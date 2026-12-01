#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading::Tasks { class Task; }

#define HGAEGFJFNAJ_GNIJBNEKABN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8275F0)
#define HGAEGFJFNAJ_GNIJBNEKABN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x827600)

inline static constexpr unsigned int HGAEGFJFNAJ_GNIJBNEKABN_TypeDefinitionIndex = 53137;

struct alignas(8) HGAEGFJFNAJ_GNIJBNEKABN
{
	::System::Threading::Tasks::Task* AGDNODHKOKP; // 0x10
	::System::Threading::CancellationTokenSource* LPAOEGPHBCD; // 0x18
	::System::Threading::Tasks::Task* BNLHAEDOMCN; // 0x20
	::System::Runtime::CompilerServices::TaskAwaiter MGBKFBMAKOC; // 0x28
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x30
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x38
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Threading::Tasks::Task*> ANMFCAHJDJG; // 0x58
	::System::Threading::CancellationTokenSource* EBNALHGPBHE; // 0x60
	::System::TimeSpan AFJBNJJNKPA; // 0x68
	::System::Int32 MKKFGKAKCJO; // 0x70

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGAEGFJFNAJ_GNIJBNEKABN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HGAEGFJFNAJ_GNIJBNEKABN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
