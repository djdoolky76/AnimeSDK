#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class LJJAIIFJPKL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FKKCKFBOCDF_EFDEGFPALPE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x81F790)
#define FKKCKFBOCDF_EFDEGFPALPE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FKKCKFBOCDF_EFDEGFPALPE_TypeDefinitionIndex = 57994;

struct alignas(8) FKKCKFBOCDF_EFDEGFPALPE
{
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x10
	::System::String* ECOMEBOGENA; // 0x20
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* CCIMDKLDEGB; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x48
	::LJJAIIFJPKL* CPOMECLDPEP; // 0x50
	::System::Int32 NGKOCKBMOKB; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x5C
	::System::Int32 GFEINEFFIMI; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_EFDEGFPALPE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_EFDEGFPALPE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
