#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class JCDKDPFBJEG;
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NGHEILFBPCH_IIAJDMMDMBD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x5C7470)
#define NGHEILFBPCH_IIAJDMMDMBD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NGHEILFBPCH_IIAJDMMDMBD_TypeDefinitionIndex = 47773;

struct alignas(8) NGHEILFBPCH_IIAJDMMDMBD
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x8];
	::System::String* NLKHDMLPDGB; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::JCDKDPFBJEG* MAFOJAEEING; // 0x30
	::JCDKDPFBJEG* OEHLDGMJMOM; // 0x38
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x40
	::System::Action* FBOBPCBMJCP; // 0x48
	::System::String* EEIEOPKLJJF; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_IIAJDMMDMBD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_IIAJDMMDMBD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
