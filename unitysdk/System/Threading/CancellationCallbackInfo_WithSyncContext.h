#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationCallbackInfo.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class ExecutionContext; }
namespace System::Threading { class SynchronizationContext; }

#define SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_WITHSYNCCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1418B480)

namespace System::Threading
{
	inline static constexpr unsigned int CancellationCallbackInfo_WithSyncContext_TypeDefinitionIndex = 41923;

	class CancellationCallbackInfo_WithSyncContext : public ::System::Threading::CancellationCallbackInfo
	{
	public:
		::System::Threading::SynchronizationContext* TargetSyncContext; // 0x30

		::System::Void _ctor(::System::Action_1<::System::Object*>* B3D271288425E9AB, ::System::Object* E68D1ED56EE3FBF7, ::System::Threading::ExecutionContext* A8E051013A3D825A, ::System::Threading::CancellationTokenSource* B3FD15E4BB9B0EB9, ::System::Threading::SynchronizationContext* EDBF8E30FE7F8008)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Object*, ::System::Threading::ExecutionContext*, ::System::Threading::CancellationTokenSource*, ::System::Threading::SynchronizationContext*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_WITHSYNCCONTEXT__CTOR_OFFSET))(this, B3D271288425E9AB, E68D1ED56EE3FBF7, A8E051013A3D825A, B3FD15E4BB9B0EB9, EDBF8E30FE7F8008);
		}
	};
}
