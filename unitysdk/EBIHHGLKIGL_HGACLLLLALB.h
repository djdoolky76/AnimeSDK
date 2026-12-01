#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/IDGFKGGEKOJ.h"
#include "unitysdk/System/ValueType.h"

class BFAELJJHGPK;
class EBIHHGLKIGL;
class MPMEGJLCLHO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EBIHHGLKIGL_HGACLLLLALB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A5CF0)
#define EBIHHGLKIGL_HGACLLLLALB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int EBIHHGLKIGL_HGACLLLLALB_TypeDefinitionIndex = 89594;

struct alignas(8) EBIHHGLKIGL_HGACLLLLALB
{
	::EBIHHGLKIGL* FNBOEMNMCMG; // 0x10
	::BFAELJJHGPK* IGNNBCBBNMK; // 0x18
	::MPMEGJLCLHO* EEOBJMNHGKN; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x38
	::IDGFKGGEKOJ MLEMLAPGIBI; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_HGACLLLLALB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_HGACLLLLALB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
