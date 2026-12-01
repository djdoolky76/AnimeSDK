#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class CFFINEFAJPM;
namespace MoleMole::Vehicle { class VehicleTestCameraMono; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CFFINEFAJPM_BHAOCBCPNEJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7EF710)
#define CFFINEFAJPM_BHAOCBCPNEJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int CFFINEFAJPM_BHAOCBCPNEJ_TypeDefinitionIndex = 40744;

struct alignas(8) CFFINEFAJPM_BHAOCBCPNEJ
{
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::MoleMole::Vehicle::VehicleTestCameraMono* HBJOMBHDEDL; // 0x20
	::CFFINEFAJPM* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFINEFAJPM_BHAOCBCPNEJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CFFINEFAJPM_BHAOCBCPNEJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
