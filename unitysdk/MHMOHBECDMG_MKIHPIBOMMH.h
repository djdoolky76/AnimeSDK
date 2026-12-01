#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BKABLFOJAFB;
class FHCHFJMBDOJ;
class HKEKFECBCOD;
class MHMOHBECDMG;
class MHMOHBECDMG_MIOICJAEGOH;
class NPLHHKCFFJG;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define MHMOHBECDMG_MKIHPIBOMMH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7ED0D0)
#define MHMOHBECDMG_MKIHPIBOMMH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_MKIHPIBOMMH_TypeDefinitionIndex = 70991;

struct alignas(8) MHMOHBECDMG_MKIHPIBOMMH
{
	::BKABLFOJAFB* MJIEEJKAMEP; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::MoleMole::Battle::Entity* FCGPKBMEBIK; // 0x28
	::FHCHFJMBDOJ* PHDFOIMBDFJ; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter MGBKFBMAKOC; // 0x38
	::System::Object* ANMFCAHJDJG; // 0x48
	::System::Byte _padding0[0x10];
	::System::Object* OPCBBJFAKMP; // 0x60
	::System::Byte _padding1[0x8];
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x70
	::MHMOHBECDMG_MIOICJAEGOH* OOMGAGHBEOA; // 0x78
	::Cysharp::Threading::Tasks::UniTask FFPOBDKKABL; // 0x80
	::NPLHHKCFFJG* BPEHNENKMPE; // 0x90
	::Cysharp::Threading::Tasks::UniTask CFJLJIDFIJL; // 0x98
	::System::Threading::CancellationTokenSource* KMLHJPAJMPD; // 0xA8
	::HKEKFECBCOD* DBNBMCAJNIG; // 0xB0
	::System::Int32 FINMMODJJGO; // 0xB8
	::System::Boolean MEKECBLOBLF; // 0xBC
	::System::Byte _padding2[0x3];
	::System::Int32 LLOOFEFAFLC; // 0xC0
	::System::Int32 MKKFGKAKCJO; // 0xC4

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_MKIHPIBOMMH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_MKIHPIBOMMH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
