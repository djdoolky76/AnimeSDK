#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MHMOHBECDMG_ELJKILJGAIC.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MHMOHBECDMG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_GCMGIIFOAFP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x761670)
#define MHMOHBECDMG_GCMGIIFOAFP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_GCMGIIFOAFP_TypeDefinitionIndex = 71021;

struct alignas(8) MHMOHBECDMG_GCMGIIFOAFP
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x30
	::UnityEngine::Vector3 OAMDFJNBMKA; // 0x38
	::UnityEngine::Vector3 OHGCGIDDACC; // 0x44
	::System::Boolean IJFPEFMAADM; // 0x50
	::System::Byte _padding0[0x3];
	::System::Single MHIOCCKHACK; // 0x54
	::System::Int32 LLOOFEFAFLC; // 0x58
	::System::Single JPBLHNILAHL; // 0x5C
	::System::Int32 MKKFGKAKCJO; // 0x60
	::System::Int32 EJJCEIEGJFE; // 0x64
	::MHMOHBECDMG_ELJKILJGAIC HMGEPFBEAEE; // 0x68
	::UnityEngine::Vector3 BKEAEOCKCME; // 0x6C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GCMGIIFOAFP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GCMGIIFOAFP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
