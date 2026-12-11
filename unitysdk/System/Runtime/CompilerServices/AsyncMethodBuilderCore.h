#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { class Exception; }
namespace System::Runtime::CompilerServices { class AsyncMethodBuilderCore_MoveNextRunner; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class SynchronizationContext; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_CREATECONTINUATIONWRAPPER_OFFSET UNITYSDK_OFFSET(0x1422F220)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_GETCOMPLETIONACTION_OFFSET UNITYSDK_OFFSET(0x1422EEF0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_OUTPUTASYNCCAUSALITYEVENTS_OFFSET UNITYSDK_OFFSET(0x1422F180)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_POSTBOXINITIALIZATION_OFFSET UNITYSDK_OFFSET(0x1422EA00)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1422E950)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_THROWASYNC_OFFSET UNITYSDK_OFFSET(0x1422EB90)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_TRYGETCONTINUATIONTASK_OFFSET UNITYSDK_OFFSET(0x1422EB20)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int AsyncMethodBuilderCore_TypeDefinitionIndex = 42355;

	struct alignas(8) AsyncMethodBuilderCore
	{
		::System::Runtime::CompilerServices::IAsyncStateMachine* m_stateMachine; // 0x10
		::System::Action* m_defaultContextAction; // 0x18

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}

		::System::Void PostBoxInitialization(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317, ::System::Runtime::CompilerServices::AsyncMethodBuilderCore_MoveNextRunner* F957D1B059A3E30B, ::System::Threading::Tasks::Task* B5543CBB5CD24E78)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*, ::System::Runtime::CompilerServices::AsyncMethodBuilderCore_MoveNextRunner*, ::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_POSTBOXINITIALIZATION_OFFSET))(this, FB9B5D8637BA9317, F957D1B059A3E30B, B5543CBB5CD24E78);
		}

		static ::System::Threading::Tasks::Task* TryGetContinuationTask(::System::Action* B68FE63E3C4511BA)
		{
			return ((::System::Threading::Tasks::Task*(*)(::System::Action*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_TRYGETCONTINUATIONTASK_OFFSET))(B68FE63E3C4511BA);
		}

		static ::System::Void ThrowAsync(::System::Exception* E0E1EC7099D70548, ::System::Threading::SynchronizationContext* F68DCAE3FC4EB5F5)
		{
			return ((::System::Void(*)(::System::Exception*, ::System::Threading::SynchronizationContext*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_THROWASYNC_OFFSET))(E0E1EC7099D70548, F68DCAE3FC4EB5F5);
		}

		::System::Action* GetCompletionAction(::System::Threading::Tasks::Task* E048DE1837CA6708, ::System::Runtime::CompilerServices::AsyncMethodBuilderCore_MoveNextRunner*& EAF267972B813378)
		{
			return ((::System::Action*(*)(::PVOID, ::System::Threading::Tasks::Task*, ::System::Runtime::CompilerServices::AsyncMethodBuilderCore_MoveNextRunner*&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_GETCOMPLETIONACTION_OFFSET))(this, E048DE1837CA6708, EAF267972B813378);
		}

		static ::System::Action* CreateContinuationWrapper(::System::Action* A01485BFD898381A, ::System::Action* BA3B1E6F89EA3FFA, ::System::Threading::Tasks::Task* E47319F617FB699B)
		{
			return ((::System::Action*(*)(::System::Action*, ::System::Action*, ::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_CREATECONTINUATIONWRAPPER_OFFSET))(A01485BFD898381A, BA3B1E6F89EA3FFA, E47319F617FB699B);
		}

		::System::Action* OutputAsyncCausalityEvents(::System::Threading::Tasks::Task* E47319F617FB699B, ::System::Action* A01485BFD898381A)
		{
			return ((::System::Action*(*)(::PVOID, ::System::Threading::Tasks::Task*, ::System::Action*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_OUTPUTASYNCCAUSALITYEVENTS_OFFSET))(this, E47319F617FB699B, A01485BFD898381A);
		}
	};
}
