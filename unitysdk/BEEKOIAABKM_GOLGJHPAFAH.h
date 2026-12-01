#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class AFMDIDNNNFJ;
class BEEKOIAABKM;
class BEEKOIAABKM_EMJLHEOPGFH;
class BJEJNDBIALK;
class NPLHHKCFFJG;
class OKDJIJNGELB;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define BEEKOIAABKM_GOLGJHPAFAH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6BEDB0)
#define BEEKOIAABKM_GOLGJHPAFAH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_GOLGJHPAFAH_TypeDefinitionIndex = 44162;

struct alignas(8) BEEKOIAABKM_GOLGJHPAFAH
{
	::System::Threading::CancellationTokenSource* NDDMOJJJFIF; // 0x10
	::Cysharp::Threading::Tasks::UniTask OJAICIGGJBN; // 0x18
	::System::Object* ANMFCAHJDJG; // 0x28
	::System::Byte _padding0[0x10];
	::AFMDIDNNNFJ* PHDFOIMBDFJ; // 0x40
	::OKDJIJNGELB* JIJFLDOMHFA; // 0x48
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x50
	::Cysharp::Threading::Tasks::UniTask DOANABIHLAB; // 0x60
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x70
	::BEEKOIAABKM_EMJLHEOPGFH* OOMGAGHBEOA; // 0x78
	::Cysharp::Threading::Tasks::UniTask_Awaiter MGBKFBMAKOC; // 0x80
	::BJEJNDBIALK* DANFMNOAKJD; // 0x90
	::MoleMole::Battle::Entity* FCGPKBMEBIK; // 0x98
	::NPLHHKCFFJG* BPEHNENKMPE; // 0xA0
	::System::Object* OPCBBJFAKMP; // 0xA8
	::System::Byte _padding1[0x8];
	::System::Int32 FINMMODJJGO; // 0xB8
	::System::Int32 LLOOFEFAFLC; // 0xBC
	::System::Int32 MKKFGKAKCJO; // 0xC0

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GOLGJHPAFAH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GOLGJHPAFAH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
