#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/System/ValueType.h"

class NDPBCAOAAPK;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NDPBCAOAAPK_MFJPJGODNDH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x5C6D40)
#define NDPBCAOAAPK_MFJPJGODNDH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NDPBCAOAAPK_MFJPJGODNDH_TypeDefinitionIndex = 75629;

struct alignas(8) NDPBCAOAAPK_MFJPJGODNDH
{
	::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::NDPBCAOAAPK* FNBOEMNMCMG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPBCAOAAPK_MFJPJGODNDH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NDPBCAOAAPK_MFJPJGODNDH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
