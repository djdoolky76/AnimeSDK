#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class SummerTideTreasuresSubSystem; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_SUMMERTIDETREASURESSUBSYSTEM__STARTFORCEBORNMONSTER_D__74_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x85B410)
#define MOLEMOLE_SUMMERTIDETREASURESSUBSYSTEM__STARTFORCEBORNMONSTER_D__74_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole
{
	inline static constexpr unsigned int SummerTideTreasuresSubSystem__StartForceBornMonster_d__74_TypeDefinitionIndex = 45546;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30, typename T31, typename T32, typename T33, typename T34, typename T35, typename T36, typename T37, typename T38, typename T39, typename T40, typename T41, typename T42, typename T43, typename T44, typename T45, typename T46, typename T47, typename T48, typename T49, typename T50, typename T51, typename T52, typename T53, typename T54, typename T55, typename T56, typename T57, typename T58, typename T59, typename T60, typename T61, typename T62, typename T63, typename T64, typename T65, typename T66, typename T67, typename T68, typename T69, typename T70, typename T71, typename T72, typename T73, typename T74>
	struct alignas(8) SummerTideTreasuresSubSystem__StartForceBornMonster_d__74
	{
		::MoleMole::SummerTideTreasuresSubSystem* __4__this; // 0x10
		::System::Object* __7__wrap2; // 0x18
		::System::Byte _padding0[0x20];
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x40
		::System::Collections::Generic::List_1<::System::Int32>* containsLst; // 0x50
		::System::Collections::Generic::List_1<::System::Int32>* blackLst; // 0x58
		::System::Object* __7__wrap4; // 0x60
		::System::Byte _padding1[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x78
		::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*> _kv_5__4; // 0x80
		::System::Byte _padding2[0x8];
		::System::Single radius; // 0x90
		::UnityEngine::Vector3 center; // 0x94
		::System::Single ignoreRadius; // 0xA0
		::System::Int32 _count_5__2; // 0xA4
		::System::Boolean forceBorn; // 0xA8
		::System::Byte _padding3[0x3];
		::System::Single bornInterval; // 0xAC
		::System::Int32 __1__state; // 0xB0
		::System::Int32 intervalNum; // 0xB4

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMERTIDETREASURESSUBSYSTEM__STARTFORCEBORNMONSTER_D__74_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMERTIDETREASURESSUBSYSTEM__STARTFORCEBORNMONSTER_D__74_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
