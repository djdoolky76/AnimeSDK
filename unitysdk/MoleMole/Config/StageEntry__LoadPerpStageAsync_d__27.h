#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/Config/StageEntry_StreamingSceneType.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class StageEntry; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_CONFIG_STAGEENTRY__LOADPERPSTAGEASYNC_D__27_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x885200)
#define MOLEMOLE_CONFIG_STAGEENTRY__LOADPERPSTAGEASYNC_D__27_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole::Config
{
	inline static constexpr unsigned int StageEntry__LoadPerpStageAsync_d__27_TypeDefinitionIndex = 70443;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27>
	struct alignas(8) StageEntry__LoadPerpStageAsync_d__27
	{
		::MoleMole::Config::StageEntry* __4__this; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x18
		::System::Byte _padding0[0x20];
		::System::String* _realSceneName_5__2; // 0x40
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x48
		::System::Int32 __1__state; // 0x58
		::System::Boolean _notifyAllReadyAfterFinish_5__4; // 0x5C
		::System::Byte _padding1[0x3];
		::System::UInt32 stageEntityID; // 0x60
		::MoleMole::Config::StageEntry_StreamingSceneType _stype_5__3; // 0x64

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY__LOADPERPSTAGEASYNC_D__27_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY__LOADPERPSTAGEASYNC_D__27_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
