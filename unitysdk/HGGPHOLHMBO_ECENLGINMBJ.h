#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BFAELJJHGPK;
class HGGPHOLHMBO;
class HGGPHOLHMBO_CBFMLOPAOKE;
class HGGPHOLHMBO_IPCFFHMCGIP;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HGGPHOLHMBO_ECENLGINMBJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x781950)
#define HGGPHOLHMBO_ECENLGINMBJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HGGPHOLHMBO_ECENLGINMBJ_TypeDefinitionIndex = 94169;

struct alignas(8) HGGPHOLHMBO_ECENLGINMBJ
{
	::HGGPHOLHMBO_CBFMLOPAOKE* BKIAKNOJENH; // 0x10
	::BFAELJJHGPK* MGICDPNKDNK; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter MGBKFBMAKOC; // 0x30
	::HGGPHOLHMBO* FNBOEMNMCMG; // 0x40
	::HGGPHOLHMBO_IPCFFHMCGIP* OOMGAGHBEOA; // 0x48
	::System::Object* ANMFCAHJDJG; // 0x50
	::System::Byte _padding0[0x10];
	::UnityEngine::Vector3 DIKFJLOGCMC; // 0x68
	::System::Boolean BGGBGMDKBPK; // 0x74
	::System::Byte _padding1[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x78

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_ECENLGINMBJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_ECENLGINMBJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
