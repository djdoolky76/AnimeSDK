#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class MMPCFLMEBDN_LJNAILKGJGF;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MMPCFLMEBDN_LJNAILKGJGF_BPLADKIKPJA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x810C50)
#define MMPCFLMEBDN_LJNAILKGJGF_BPLADKIKPJA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MMPCFLMEBDN_LJNAILKGJGF_BPLADKIKPJA_TypeDefinitionIndex = 74373;

struct alignas(8) MMPCFLMEBDN_LJNAILKGJGF_BPLADKIKPJA
{
	::MMPCFLMEBDN_LJNAILKGJGF* FNBOEMNMCMG; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x18
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Boolean BKEFMKONJCD; // 0x44

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_LJNAILKGJGF_BPLADKIKPJA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_LJNAILKGJGF_BPLADKIKPJA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
