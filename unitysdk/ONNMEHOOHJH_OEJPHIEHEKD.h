#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

class ONNMEHOOHJH;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ONNMEHOOHJH_OEJPHIEHEKD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7EE990)
#define ONNMEHOOHJH_OEJPHIEHEKD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ONNMEHOOHJH_OEJPHIEHEKD_TypeDefinitionIndex = 58510;

struct alignas(8) ONNMEHOOHJH_OEJPHIEHEKD
{
	::ONNMEHOOHJH* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x10];
	::System::Object* ANMFCAHJDJG; // 0x30
	::System::Byte _padding1[0x8];
	::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* NCODEDPLIIF; // 0x40
	::System::Int32 GNFMFOLJPBI; // 0x48
	::System::Boolean DCPJGBAMIOE; // 0x4C
	::System::Boolean NNGLONOOIDL; // 0x4D
	::System::Byte _padding2[0x2];
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_OEJPHIEHEKD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_OEJPHIEHEKD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
