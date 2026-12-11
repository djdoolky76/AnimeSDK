#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Threading { class ManualResetEvent; }
namespace System::Threading { class SemaphoreSlim_TaskNode; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_THREADING_SEMAPHORESLIM_CANCELLATIONTOKENCANCELEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x1435A250)
#define SYSTEM_THREADING_SEMAPHORESLIM_CHECKDISPOSE_OFFSET UNITYSDK_OFFSET(0x14359800)
#define SYSTEM_THREADING_SEMAPHORESLIM_CREATEANDADDASYNCWAITER_OFFSET UNITYSDK_OFFSET(0x1435A3F0)
#define SYSTEM_THREADING_SEMAPHORESLIM_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x14359FA0)
#define SYSTEM_THREADING_SEMAPHORESLIM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14359900)
#define SYSTEM_THREADING_SEMAPHORESLIM_GETRESOURCESTRING_OFFSET UNITYSDK_OFFSET(0x14359860)
#define SYSTEM_THREADING_SEMAPHORESLIM_GET_CURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0x1435A230)
#define SYSTEM_THREADING_SEMAPHORESLIM_QUEUEWAITERTASK_OFFSET UNITYSDK_OFFSET(0x143598F0)
#define SYSTEM_THREADING_SEMAPHORESLIM_RELEASE_1_OFFSET UNITYSDK_OFFSET(0x1435A3E0)
#define SYSTEM_THREADING_SEMAPHORESLIM_RELEASE_OFFSET UNITYSDK_OFFSET(0x143591E0)
#define SYSTEM_THREADING_SEMAPHORESLIM_REMOVEASYNCWAITER_OFFSET UNITYSDK_OFFSET(0x14359870)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAITASYNC_1_OFFSET UNITYSDK_OFFSET(0x1435A4C0)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAITASYNC_2_OFFSET UNITYSDK_OFFSET(0x14359970)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAITASYNC_OFFSET UNITYSDK_OFFSET(0x14359960)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAITUNTILCOUNTORTIMEOUTASYNC_OFFSET UNITYSDK_OFFSET(0x14359FD0)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAITUNTILCOUNTORTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1435A0A0)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAIT_1_OFFSET UNITYSDK_OFFSET(0x14358AF0)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAIT_2_OFFSET UNITYSDK_OFFSET(0x1435A240)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAIT_OFFSET UNITYSDK_OFFSET(0x14358AE0)
#define SYSTEM_THREADING_SEMAPHORESLIM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14359110)
#define SYSTEM_THREADING_SEMAPHORESLIM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14359E60)
#define SYSTEM_THREADING_SEMAPHORESLIM__CTOR_OFFSET UNITYSDK_OFFSET(0x14359E50)

namespace System::Threading
{
	inline static constexpr unsigned int SemaphoreSlim_TypeDefinitionIndex = 43098;

	class SemaphoreSlim : public ::System::Object
	{
	public:
		static ::System::Threading::Tasks::Task_1<::System::Boolean>** StaticGet_s_trueTask()
		{
			return (::System::Threading::Tasks::Task_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(SemaphoreSlim_TypeDefinitionIndex)->GetStaticField(0x2CDB8, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet_s_cancellationTokenCanceledEventHandler()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(SemaphoreSlim_TypeDefinitionIndex)->GetStaticField(0x2CDC0, 2);
		}
		static ::System::Threading::Tasks::Task_1<::System::Boolean>** StaticGet_s_falseTask()
		{
			return (::System::Threading::Tasks::Task_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(SemaphoreSlim_TypeDefinitionIndex)->GetStaticField(0x2CDC8, 2);
		}
		::System::Threading::SemaphoreSlim_TaskNode* m_asyncTail; // 0x10
		::System::Threading::SemaphoreSlim_TaskNode* m_asyncHead; // 0x18
		::System::Threading::ManualResetEvent* m_waitHandle; // 0x20
		::System::Object* m_lockObj; // 0x28
		::System::Int32 m_maxCount; // 0x30
		::System::Int32 m_currentCount; // 0x34
		::System::Int32 m_waitCount; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 FC0D55D0162847E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM__CTOR_OFFSET))(this, FC0D55D0162847E2);
		}

		::System::Void _ctor_1(::System::Int32 FC0D55D0162847E2, ::System::Int32 F2B2B9940910252A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM__CTOR_1_OFFSET))(this, FC0D55D0162847E2, F2B2B9940910252A);
		}

		::System::Void Wait()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_WAIT_OFFSET))(this);
		}

		::System::Int32 Release(::System::Int32 B4B497D3458D4B31)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_RELEASE_OFFSET))(this, B4B497D3458D4B31);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Threading::Tasks::Task* WaitAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_WAITASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		static ::System::Void QueueWaiterTask(::System::Threading::SemaphoreSlim_TaskNode* AC66DCB081661AAD)
		{
			return ((::System::Void(*)(::System::Threading::SemaphoreSlim_TaskNode*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_QUEUEWAITERTASK_OFFSET))(AC66DCB081661AAD);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_DISPOSE_1_OFFSET))(this);
		}

		static ::System::String* GetResourceString(::System::String* B672955B96487E21)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_GETRESOURCESTRING_OFFSET))(B672955B96487E21);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* WaitUntilCountOrTimeoutAsync(::System::Threading::SemaphoreSlim_TaskNode* B1CF255AAFF67474, ::System::Int32 F597C3036CB4BD00, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::System::Threading::SemaphoreSlim_TaskNode*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_WAITUNTILCOUNTORTIMEOUTASYNC_OFFSET))(this, B1CF255AAFF67474, F597C3036CB4BD00, F1DBA2B15F6F3AC5);
		}

		::System::Void CheckDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_CHECKDISPOSE_OFFSET))(this);
		}

		::System::Boolean Wait_1(::System::Int32 F597C3036CB4BD00, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_WAIT_1_OFFSET))(this, F597C3036CB4BD00, F1DBA2B15F6F3AC5);
		}

		::System::Int32 get_CurrentCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_GET_CURRENTCOUNT_OFFSET))(this);
		}

		::System::Boolean Wait_2(::System::Int32 F597C3036CB4BD00)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_WAIT_2_OFFSET))(this, F597C3036CB4BD00);
		}

		static ::System::Void CancellationTokenCanceledEventHandler(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_CANCELLATIONTOKENCANCELEDEVENTHANDLER_OFFSET))(E6305A864FEE47A4);
		}

		::System::Int32 Release_1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_RELEASE_1_OFFSET))(this);
		}

		::System::Boolean RemoveAsyncWaiter(::System::Threading::SemaphoreSlim_TaskNode* E97321418604C9E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::SemaphoreSlim_TaskNode*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_REMOVEASYNCWAITER_OFFSET))(this, E97321418604C9E7);
		}

		::System::Boolean WaitUntilCountOrTimeout(::System::Int32 F597C3036CB4BD00, ::System::UInt32 F4844B65682B98AA, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_WAITUNTILCOUNTORTIMEOUT_OFFSET))(this, F597C3036CB4BD00, F4844B65682B98AA, F1DBA2B15F6F3AC5);
		}

		::System::Threading::SemaphoreSlim_TaskNode* CreateAndAddAsyncWaiter()
		{
			return ((::System::Threading::SemaphoreSlim_TaskNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_CREATEANDADDASYNCWAITER_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* WaitAsync_1()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_WAITASYNC_1_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* WaitAsync_2(::System::Int32 F597C3036CB4BD00, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM_WAITASYNC_2_OFFSET))(this, F597C3036CB4BD00, F1DBA2B15F6F3AC5);
		}
	};
}
