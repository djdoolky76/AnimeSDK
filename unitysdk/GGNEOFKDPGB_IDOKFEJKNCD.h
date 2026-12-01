#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

class GGNEOFKDPGB_KDGILOBNMBA;
namespace System { class Action; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GGNEOFKDPGB_IDOKFEJKNCD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7ACA50)
#define GGNEOFKDPGB_IDOKFEJKNCD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GGNEOFKDPGB_IDOKFEJKNCD_TypeDefinitionIndex = 58695;

struct alignas(8) GGNEOFKDPGB_IDOKFEJKNCD
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter MGBKFBMAKOC; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x20
	::System::Byte _padding0[0x10];
	::System::Action* MIPPINNELNG; // 0x38
	::System::Action* FIFFJNGNJFA; // 0x40
	::GGNEOFKDPGB_KDGILOBNMBA* OOMGAGHBEOA; // 0x48
	::System::Object* ANMFCAHJDJG; // 0x50
	::System::Byte _padding1[0x8];
	::System::Int32 BKJAMCGFJKH; // 0x60
	::System::Nullable_1<::System::Int32> KIIBMJHNODP; // 0x64
	::System::Nullable_1<::System::Int32> CPIFJJMGHDM; // 0x6C
	::System::Int32 MKKFGKAKCJO; // 0x74
	::System::Boolean IDDBCHFDMIO; // 0x78

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_IDOKFEJKNCD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_IDOKFEJKNCD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
