#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class ContextCallback; }
namespace System::Threading { class ExecutionContext; }

#define SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_EXECUTECALLBACK_OFFSET UNITYSDK_OFFSET(0x1418B340)
#define SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_EXECUTIONCONTEXTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1418B2C0)
#define SYSTEM_THREADING_CANCELLATIONCALLBACKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1418B2A0)

namespace System::Threading
{
	inline static constexpr unsigned int CancellationCallbackInfo_TypeDefinitionIndex = 41924;

	class CancellationCallbackInfo : public ::System::Object
	{
	public:
		static ::System::Threading::ContextCallback** StaticGet_s_executionContextCallback()
		{
			return (::System::Threading::ContextCallback**)Il2CppClass::FromTypeDefinitionIndex(CancellationCallbackInfo_TypeDefinitionIndex)->GetStaticField(0x2C370, 2);
		}
		::System::Action_1<::System::Object*>* Callback; // 0x10
		::System::Object* StateForCallback; // 0x18
		::System::Threading::CancellationTokenSource* CancellationTokenSource; // 0x20
		::System::Threading::ExecutionContext* TargetExecutionContext; // 0x28

		::System::Void _ctor(::System::Action_1<::System::Object*>* B3D271288425E9AB, ::System::Object* E68D1ED56EE3FBF7, ::System::Threading::ExecutionContext* A8E051013A3D825A, ::System::Threading::CancellationTokenSource* B3FD15E4BB9B0EB9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Object*, ::System::Threading::ExecutionContext*, ::System::Threading::CancellationTokenSource*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONCALLBACKINFO__CTOR_OFFSET))(this, B3D271288425E9AB, E68D1ED56EE3FBF7, A8E051013A3D825A, B3FD15E4BB9B0EB9);
		}

		static ::System::Void ExecutionContextCallback(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_EXECUTIONCONTEXTCALLBACK_OFFSET))(E6305A864FEE47A4);
		}

		::System::Void ExecuteCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_EXECUTECALLBACK_OFFSET))(this);
		}
	};
}
