#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace NodeCanvas::Framework { class Graph; }
namespace NodeCanvas::Framework { class Node; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define KLMEHAOKBFP_DAACKNGKMEH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7BC760)
#define KLMEHAOKBFP_DAACKNGKMEH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x562820)

inline static constexpr unsigned int KLMEHAOKBFP_DAACKNGKMEH_TypeDefinitionIndex = 88040;

struct alignas(8) KLMEHAOKBFP_DAACKNGKMEH
{
	::NodeCanvas::Framework::Node* FNHKMGINAKP; // 0x10
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Int32> ANMFCAHJDJG; // 0x18
	::System::Threading::Tasks::Task_1<::System::Int32>* GOOCAGFDNAD; // 0x20
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> HJMHMPNCNCK; // 0x28
	::System::Byte _padding0[0x10];
	::NodeCanvas::Framework::Graph* KDGLIEKCDJB; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLMEHAOKBFP_DAACKNGKMEH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KLMEHAOKBFP_DAACKNGKMEH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
