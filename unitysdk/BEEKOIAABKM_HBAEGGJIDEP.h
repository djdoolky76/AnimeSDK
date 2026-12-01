#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BEEKOIAABKM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define BEEKOIAABKM_HBAEGGJIDEP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7732B0)
#define BEEKOIAABKM_HBAEGGJIDEP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_HBAEGGJIDEP_TypeDefinitionIndex = 44173;

struct alignas(8) BEEKOIAABKM_HBAEGGJIDEP
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x20
	::System::Threading::CancellationTokenSource* LOGNENKHEHG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Boolean CMHAHEFIMEF; // 0x44
	::System::Byte _padding0[0x3];
	::System::Int32 LLOOFEFAFLC; // 0x48
	::System::Single BCNIBJNFMBN; // 0x4C
	::System::Boolean FBOCMODHOPM; // 0x50
	::System::Boolean IGBINPIHBOE; // 0x51
	::System::Boolean JLNCOOBJKAO; // 0x52
	::System::Boolean JDFKDBBKJBI; // 0x53

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HBAEGGJIDEP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HBAEGGJIDEP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
