#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

class ONNMEHOOHJH;
namespace MoleMole { class UIBaseController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ONNMEHOOHJH_PHHAKKCNOGI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A4DC0)
#define ONNMEHOOHJH_PHHAKKCNOGI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ONNMEHOOHJH_PHHAKKCNOGI_TypeDefinitionIndex = 58508;

struct alignas(8) ONNMEHOOHJH_PHHAKKCNOGI
{
	::ONNMEHOOHJH* FNBOEMNMCMG; // 0x10
	::MoleMole::UIBaseController* MEFDFALCAME; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x20
	::System::Byte _padding0[0x10];
	::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* NCODEDPLIIF; // 0x38
	::System::Object* ANMFCAHJDJG; // 0x40
	::System::Byte _padding1[0x8];
	::System::Int32 MKKFGKAKCJO; // 0x50
	::System::Int32 GNFMFOLJPBI; // 0x54
	::System::Boolean NNGLONOOIDL; // 0x58
	::System::Boolean DCPJGBAMIOE; // 0x59

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_PHHAKKCNOGI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_PHHAKKCNOGI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
