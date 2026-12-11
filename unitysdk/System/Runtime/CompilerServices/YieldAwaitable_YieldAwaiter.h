#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System::Threading { class SendOrPostCallback; }
namespace System::Threading { class WaitCallback; }

#define SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_YIELDAWAITER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x1420E550)
#define SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_YIELDAWAITER_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1420E270)
#define SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_YIELDAWAITER_QUEUECONTINUATION_OFFSET UNITYSDK_OFFSET(0x1420E2E0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_YIELDAWAITER_RUNACTION_OFFSET UNITYSDK_OFFSET(0x1420E510)
#define SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_YIELDAWAITER_UNSAFEONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1420E280)
#define SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_YIELDAWAITER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1420E560)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int YieldAwaitable_YieldAwaiter_TypeDefinitionIndex = 42244;

	struct alignas(4) YieldAwaitable_YieldAwaiter
	{
		static ::System::Threading::WaitCallback** StaticGet_s_waitCallbackRunAction()
		{
			return (::System::Threading::WaitCallback**)Il2CppClass::FromTypeDefinitionIndex(YieldAwaitable_YieldAwaiter_TypeDefinitionIndex)->GetStaticField(0x2C660, 2);
		}
		static ::System::Threading::SendOrPostCallback** StaticGet_s_sendOrPostCallbackRunAction()
		{
			return (::System::Threading::SendOrPostCallback**)Il2CppClass::FromTypeDefinitionIndex(YieldAwaitable_YieldAwaiter_TypeDefinitionIndex)->GetStaticField(0x2C668, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_YIELDAWAITER__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_YIELDAWAITER_GET_ISCOMPLETED_OFFSET))(this);
		}

		::System::Void UnsafeOnCompleted(::System::Action* A01485BFD898381A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_YIELDAWAITER_UNSAFEONCOMPLETED_OFFSET))(this, A01485BFD898381A);
		}

		static ::System::Void QueueContinuation(::System::Action* A01485BFD898381A, ::System::Boolean A69FDF5B1CEB3D6B)
		{
			return ((::System::Void(*)(::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_YIELDAWAITER_QUEUECONTINUATION_OFFSET))(A01485BFD898381A, A69FDF5B1CEB3D6B);
		}

		static ::System::Void RunAction(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_YIELDAWAITER_RUNACTION_OFFSET))(E4A1E691C4AF0F81);
		}

		::System::Void GetResult()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_YIELDAWAITER_GETRESULT_OFFSET))(this);
		}
	};
}
