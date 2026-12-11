#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FCC12C936B23973F_A1FCBAC86E22489C_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x7558800)
#define FCC12C936B23973F_A1FCBAC86E22489C_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x7558BD0)

inline static constexpr unsigned int FCC12C936B23973F_A1FCBAC86E22489C_TypeDefinitionIndex = 38031;

struct alignas(8) FCC12C936B23973F_A1FCBAC86E22489C
{
	::System::String* F9288F6DA8B920E6; // 0x10
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder B0BBD5F0E1F25D60; // 0x18
	::System::Runtime::CompilerServices::TaskAwaiter A025A796E8359D4E; // 0x30
	::System::String* F13DBDEDEC1CD97D; // 0x38
	::System::Int32 E4D79C9F8DCE8F33; // 0x40

	::System::Void A5513C38E79C17FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCC12C936B23973F_A1FCBAC86E22489C_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FCC12C936B23973F_A1FCBAC86E22489C_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
	}
};
