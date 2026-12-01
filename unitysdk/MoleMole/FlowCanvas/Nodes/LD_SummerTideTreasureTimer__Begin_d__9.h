#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/FlowCanvas/Flow.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::FlowCanvas::Nodes { class LD_SummerTideTreasureTimer; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER__BEGIN_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x781960)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER__BEGIN_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_SummerTideTreasureTimer__Begin_d__9_TypeDefinitionIndex = 44198;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9>
	struct alignas(8) LD_SummerTideTreasureTimer__Begin_d__9
	{
		::MoleMole::FlowCanvas::Nodes::LD_SummerTideTreasureTimer* __4__this; // 0x10
		::FlowCanvas::Flow f; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x40
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x48
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER__BEGIN_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER__BEGIN_D__9_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
