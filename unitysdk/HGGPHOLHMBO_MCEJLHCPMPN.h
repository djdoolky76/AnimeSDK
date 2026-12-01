#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class BFAELJJHGPK;
class HGGPHOLHMBO;
class HGGPHOLHMBO_DBPAGIPGHJL;
class HGGPHOLHMBO_PIBBIIGCDFJ;
namespace MoleMole::Battle { class Entity; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HGGPHOLHMBO_MCEJLHCPMPN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77C4A0)
#define HGGPHOLHMBO_MCEJLHCPMPN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HGGPHOLHMBO_MCEJLHCPMPN_TypeDefinitionIndex = 94173;

struct alignas(8) HGGPHOLHMBO_MCEJLHCPMPN
{
	::HGGPHOLHMBO_PIBBIIGCDFJ* BKIAKNOJENH; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::HGGPHOLHMBO* FNBOEMNMCMG; // 0x30
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x38
	::BFAELJJHGPK* MGICDPNKDNK; // 0x40
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x48
	::HGGPHOLHMBO_DBPAGIPGHJL* OOMGAGHBEOA; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_MCEJLHCPMPN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_MCEJLHCPMPN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
