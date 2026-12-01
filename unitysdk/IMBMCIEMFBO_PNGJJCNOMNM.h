#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/ValueType.h"

class CAJPOMFEFDH;
class IMBMCIEMFBO;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IMBMCIEMFBO_PNGJJCNOMNM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C4E50)
#define IMBMCIEMFBO_PNGJJCNOMNM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IMBMCIEMFBO_PNGJJCNOMNM_TypeDefinitionIndex = 82408;

struct alignas(8) IMBMCIEMFBO_PNGJJCNOMNM
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::CAJPOMFEFDH*> HJMHMPNCNCK; // 0x28
	::System::Byte _padding1[0x10];
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x40
	::IMBMCIEMFBO* FNBOEMNMCMG; // 0x48
	::System::Threading::CancellationTokenRegistration OOLEGOBOPHC; // 0x50
	::System::Collections::Generic::List_1<::System::UInt32>* LILLGJMOPIK; // 0x68
	::System::Int32 MKKFGKAKCJO; // 0x70

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBMCIEMFBO_PNGJJCNOMNM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IMBMCIEMFBO_PNGJJCNOMNM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
