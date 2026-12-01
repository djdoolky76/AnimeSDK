#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class UIBaseController; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ONNMEHOOHJH_DINBHCGACEI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x836A50)
#define ONNMEHOOHJH_DINBHCGACEI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ONNMEHOOHJH_DINBHCGACEI_TypeDefinitionIndex = 58507;

struct alignas(8) ONNMEHOOHJH_DINBHCGACEI
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x20
	::System::Byte _padding0[0x10];
	::MoleMole::UIBaseController* MEFDFALCAME; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Int32 LCEPGOEFNCI; // 0x44
	::System::Boolean DCPJGBAMIOE; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_DINBHCGACEI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_DINBHCGACEI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
