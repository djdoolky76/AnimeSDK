#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class FLIAIFKGEGI;
class HJKPDLHLABH;
namespace MoleMole::Config { class AtmosphereData; }
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PBODIBOANEA_BLAHKIJCJNM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88AC50)
#define PBODIBOANEA_BLAHKIJCJNM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x7A6100)

inline static constexpr unsigned int PBODIBOANEA_BLAHKIJCJNM_TypeDefinitionIndex = 57669;

struct alignas(8) PBODIBOANEA_BLAHKIJCJNM
{
	::MoleMole::Config::AtmosphereData* PHHDCIKMJBO; // 0x10
	::HJKPDLHLABH* HOHGILFNODH; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::System::Action* JPHOHPOBAHE; // 0x30
	::Cysharp::Threading::Tasks::UniTask GJOKGIGDCDB; // 0x38
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x48
	::FLIAIFKGEGI* OMLMOJJAHEP; // 0x68
	::System::Boolean KEABODIAGCA; // 0x70
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x74

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBODIBOANEA_BLAHKIJCJNM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PBODIBOANEA_BLAHKIJCJNM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
