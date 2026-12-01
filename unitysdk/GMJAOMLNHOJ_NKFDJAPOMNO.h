#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GMJAOMLNHOJ;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define GMJAOMLNHOJ_NKFDJAPOMNO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7CE180)
#define GMJAOMLNHOJ_NKFDJAPOMNO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GMJAOMLNHOJ_NKFDJAPOMNO_TypeDefinitionIndex = 86839;

struct alignas(8) GMJAOMLNHOJ_NKFDJAPOMNO
{
	::UnityEngine::Transform* DJBDGEOMHFM; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::UnityEngine::AnimationCurve* MBHHIOCAMDC; // 0x30
	::GMJAOMLNHOJ* FNBOEMNMCMG; // 0x38
	::UnityEngine::Vector3 AFLLMNMOLHE; // 0x40
	::UnityEngine::Vector3 NJDPIKEAJLH; // 0x4C
	::System::Single LLFAANPLLOD; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x5C
	::System::Single JIHGJEPFJKG; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJAOMLNHOJ_NKFDJAPOMNO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GMJAOMLNHOJ_NKFDJAPOMNO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
