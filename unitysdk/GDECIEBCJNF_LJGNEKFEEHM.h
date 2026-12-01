#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class GDECIEBCJNF;
class GDECIEBCJNF_NLCMIBGLCDF;
class HKEKFECBCOD;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GDECIEBCJNF_LJGNEKFEEHM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88DA50)
#define GDECIEBCJNF_LJGNEKFEEHM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GDECIEBCJNF_LJGNEKFEEHM_TypeDefinitionIndex = 58075;

struct alignas(8) GDECIEBCJNF_LJGNEKFEEHM
{
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::GDECIEBCJNF_NLCMIBGLCDF* OOMGAGHBEOA; // 0x18
	::GDECIEBCJNF* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::HKEKFECBCOD*> HJMHMPNCNCK; // 0x38
	::System::Byte _padding0[0x10];
	::System::Boolean GDNNCNNHOIB; // 0x50
	::System::Boolean NKMACLAEOGA; // 0x51
	::System::Byte _padding1[0x2];
	::System::Int32 OFMOICFMPPA; // 0x54
	::System::Single LMEIBIEJJFK; // 0x58
	::System::UInt32 OPHPPPJBLKE; // 0x5C
	::System::Int32 HDEHKOCIMJJ; // 0x60
	::System::Int32 MKKFGKAKCJO; // 0x64
	::System::Int32 FKBPJGCHKEJ; // 0x68

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDECIEBCJNF_LJGNEKFEEHM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GDECIEBCJNF_LJGNEKFEEHM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
