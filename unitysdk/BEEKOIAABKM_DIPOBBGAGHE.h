#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BEEKOIAABKM;
class BEEKOIAABKM_CAEFFKCLLPN;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_DIPOBBGAGHE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7BD250)
#define BEEKOIAABKM_DIPOBBGAGHE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_DIPOBBGAGHE_TypeDefinitionIndex = 44171;

struct alignas(8) BEEKOIAABKM_DIPOBBGAGHE
{
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x10
	::System::Object* OPCBBJFAKMP; // 0x18
	::System::Byte _padding0[0x8];
	::System::Object* MGBKFBMAKOC; // 0x28
	::System::Byte _padding1[0x10];
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::Cysharp::Threading::Tasks::UniTask AICCAPADOCI; // 0x50
	::BEEKOIAABKM_CAEFFKCLLPN* OOMGAGHBEOA; // 0x60
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x68
	::System::Single BMBCANOMNKM; // 0x78
	::System::Int32 LLOOFEFAFLC; // 0x7C
	::System::Single LMLHPDELMBA; // 0x80
	::System::Int32 MKKFGKAKCJO; // 0x84
	::System::Single BEMEEIMCAAK; // 0x88

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DIPOBBGAGHE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DIPOBBGAGHE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
