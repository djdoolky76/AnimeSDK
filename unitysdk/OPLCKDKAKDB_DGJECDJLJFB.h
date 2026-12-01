#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"
#include "unitysdk/System/ValueType.h"

class KAMHGNDKCNI;
class LDCMGDOLLNA;
class OPLCKDKAKDB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define OPLCKDKAKDB_DGJECDJLJFB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7D8590)
#define OPLCKDKAKDB_DGJECDJLJFB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OPLCKDKAKDB_DGJECDJLJFB_TypeDefinitionIndex = 78143;

struct alignas(8) OPLCKDKAKDB_DGJECDJLJFB
{
	::System::String* DBGODLAFBDF; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* CCIMDKLDEGB; // 0x28
	::System::Threading::CancellationTokenSource* JMMMBHFJLJC; // 0x30
	::OPLCKDKAKDB* BCPPDPFPCJH; // 0x38
	::LDCMGDOLLNA* DBMOGAAKCAF; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* BGDJFBABOHE; // 0x48
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x50
	::KAMHGNDKCNI* COIDBLJCDAD; // 0x60
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x68
	::System::UInt32 EFMBAGCBEAA; // 0x78
	::System::Int32 MKKFGKAKCJO; // 0x7C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_DGJECDJLJFB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_DGJECDJLJFB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
