#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BLEKHBNDJEI;
class DBKNLKCPOOL;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BLEKHBNDJEI_DOOGHBNBIHC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7734F0)
#define BLEKHBNDJEI_DOOGHBNBIHC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BLEKHBNDJEI_DOOGHBNBIHC_TypeDefinitionIndex = 90235;

struct alignas(8) BLEKHBNDJEI_DOOGHBNBIHC
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::String* IPCFIBPOFFH; // 0x20
	::DBKNLKCPOOL* KLFOMICBCJC; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::BLEKHBNDJEI* FNBOEMNMCMG; // 0x40
	::Cysharp::Threading::Tasks::UniTask CAMKIMABLJC; // 0x48
	::System::Single CKOKHJAOOBO; // 0x58
	::System::Single KFAMJHDCPHO; // 0x5C
	::System::Single DFEOEHNDDIF; // 0x60
	::System::Single GMCEGMGFGPN; // 0x64
	::System::Int32 MKKFGKAKCJO; // 0x68
	::System::Single LJDCICBPFME; // 0x6C
	::System::Single BMBCANOMNKM; // 0x70
	::System::Single MKGFMOECJJN; // 0x74
	::System::Single GFNLHEPICAN; // 0x78

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_DOOGHBNBIHC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_DOOGHBNBIHC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
