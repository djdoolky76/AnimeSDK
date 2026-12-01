#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class PIGNLOBKIEE;
class PIGNLOBKIEE_ILMIINFEOGO;
namespace MoleMole::Battle { class Entity; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PIGNLOBKIEE_APKAMEKLCGH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x894E20)
#define PIGNLOBKIEE_APKAMEKLCGH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PIGNLOBKIEE_APKAMEKLCGH_TypeDefinitionIndex = 48305;

struct alignas(8) PIGNLOBKIEE_APKAMEKLCGH
{
	::PIGNLOBKIEE_ILMIINFEOGO* OOMGAGHBEOA; // 0x10
	::PIGNLOBKIEE* FNBOEMNMCMG; // 0x18
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x20
	::MoleMole::Battle::Entity* BIFDKLKGENG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::MoleMole::EntityHandle> HJMHMPNCNCK; // 0x30
	::System::Byte _padding0[0x18];
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x50
	::System::Int32 PBKLGKIOPMD; // 0x60
	::System::Int32 MKKFGKAKCJO; // 0x64

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_APKAMEKLCGH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_APKAMEKLCGH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
