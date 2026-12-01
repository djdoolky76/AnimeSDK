#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class AreaCategoryInOutSubsystem; }
namespace MoleMole { class BigSceneDungeonAlertStarSubsystem; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_BIGSCENEDUNGEONALERTSTARSUBSYSTEM__REFRESHPLAYERALERTAREAASYNC_D__121_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x827610)
#define MOLEMOLE_BIGSCENEDUNGEONALERTSTARSUBSYSTEM__REFRESHPLAYERALERTAREAASYNC_D__121_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole
{
	inline static constexpr unsigned int BigSceneDungeonAlertStarSubsystem__RefreshPlayerAlertAreaAsync_d__121_TypeDefinitionIndex = 81258;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30, typename T31, typename T32, typename T33, typename T34, typename T35, typename T36, typename T37, typename T38, typename T39, typename T40, typename T41, typename T42, typename T43, typename T44, typename T45, typename T46, typename T47, typename T48, typename T49, typename T50, typename T51, typename T52, typename T53, typename T54, typename T55, typename T56, typename T57, typename T58, typename T59, typename T60, typename T61, typename T62, typename T63, typename T64, typename T65, typename T66, typename T67, typename T68, typename T69, typename T70, typename T71, typename T72, typename T73, typename T74, typename T75, typename T76, typename T77, typename T78, typename T79, typename T80, typename T81, typename T82, typename T83, typename T84, typename T85, typename T86, typename T87, typename T88, typename T89, typename T90, typename T91, typename T92, typename T93, typename T94, typename T95, typename T96, typename T97, typename T98, typename T99, typename T100, typename T101, typename T102, typename T103, typename T104, typename T105, typename T106, typename T107, typename T108, typename T109, typename T110, typename T111, typename T112, typename T113, typename T114, typename T115, typename T116, typename T117, typename T118, typename T119, typename T120, typename T121>
	struct alignas(8) BigSceneDungeonAlertStarSubsystem__RefreshPlayerAlertAreaAsync_d__121
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x20];
		::MoleMole::BigSceneDungeonAlertStarSubsystem* __4__this; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x40
		::MoleMole::AreaCategoryInOutSubsystem* areaSubsystem; // 0x48
		::System::Int32 __1__state; // 0x50
		::UnityEngine::Vector3 position; // 0x54
		::System::Int32 serial; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONALERTSTARSUBSYSTEM__REFRESHPLAYERALERTAREAASYNC_D__121_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONALERTSTARSUBSYSTEM__REFRESHPLAYERALERTAREAASYNC_D__121_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
