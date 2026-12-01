#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/SwitchToMainThreadAwaitable_Awaiter.h"
#include "unitysdk/Cysharp/Threading/Tasks/SwitchToThreadPoolAwaitable_Awaiter.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/ValueType.h"

class OCLDJJOGIEF;
namespace System { class Exception; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_UISETTINGRESOURCEDOWNLOADDIALOGPOPWINDOWCONTROLLER__CALCULATESIZE_ASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x855870)
#define MOLEMOLE_UISETTINGRESOURCEDOWNLOADDIALOGPOPWINDOWCONTROLLER__CALCULATESIZE_ASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole
{
	inline static constexpr unsigned int UISettingResourceDownloadDialogPopWindowController__CalculateSize_Async_d__10_TypeDefinitionIndex = 44312;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10>
	struct alignas(8) UISettingResourceDownloadDialogPopWindowController__CalculateSize_Async_d__10
	{
		::Cysharp::Threading::Tasks::SwitchToMainThreadAwaitable_Awaiter __u__2; // 0x10
		::System::Exception* _ex_5__7; // 0x20
		::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>* _fullPackages_5__4; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Action_2<::System::Int64, ::System::Int64>* finishCallback; // 0x40
		::System::Object* __7__wrap1; // 0x48
		::OCLDJJOGIEF* picker; // 0x50
		::System::Int64 _totalSize_5__5; // 0x58
		::System::Int64 _fullSize_5__6; // 0x60
		::Cysharp::Threading::Tasks::SwitchToThreadPoolAwaitable_Awaiter __u__1; // 0x68
		::System::Byte _padding0[0x3];
		::System::Int32 __7__wrap2; // 0x6C
		::System::Int32 __1__state; // 0x70

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGRESOURCEDOWNLOADDIALOGPOPWINDOWCONTROLLER__CALCULATESIZE_ASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGRESOURCEDOWNLOADDIALOGPOPWINDOWCONTROLLER__CALCULATESIZE_ASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
