#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class CFFMJCOKGDI;
class FLIAIFKGEGI;
class NMOMPLONJMN;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NMOMPLONJMN_CECIOEPDNJI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x775390)
#define NMOMPLONJMN_CECIOEPDNJI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NMOMPLONJMN_CECIOEPDNJI_TypeDefinitionIndex = 47386;

struct alignas(8) NMOMPLONJMN_CECIOEPDNJI
{
	::NMOMPLONJMN* FNBOEMNMCMG; // 0x10
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x18
	::CFFMJCOKGDI* ANMDGFHDMEL; // 0x20
	::FLIAIFKGEGI* LJFDFDHPFLI; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_CECIOEPDNJI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_CECIOEPDNJI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
