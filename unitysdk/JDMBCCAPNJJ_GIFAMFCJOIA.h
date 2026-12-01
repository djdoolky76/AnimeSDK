#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class JDMBCCAPNJJ;
class JDMBCCAPNJJ_AEEMANHJNGI;
namespace MoleMole { class AvatarShowSetting; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JDMBCCAPNJJ_GIFAMFCJOIA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7FBE10)
#define JDMBCCAPNJJ_GIFAMFCJOIA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int JDMBCCAPNJJ_GIFAMFCJOIA_TypeDefinitionIndex = 55270;

struct alignas(8) JDMBCCAPNJJ_GIFAMFCJOIA
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Foundation::AssetPath PGHJDLBBNDI; // 0x20
	::JDMBCCAPNJJ* FNBOEMNMCMG; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x38
	::System::Threading::CancellationToken DLDNDGJIBCJ; // 0x40
	::MoleMole::AvatarShowSetting* IFIGFIBNHHB; // 0x48
	::JDMBCCAPNJJ_AEEMANHJNGI* OOMGAGHBEOA; // 0x50
	::System::Int32 NAOOJMBJMCH; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x5C
	::System::UInt32 PKLLJJCNPHE; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_GIFAMFCJOIA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_GIFAMFCJOIA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
