#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class F5EF87DFD98530DE;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define F5EF87DFD98530DE_A8DCCD0D4A24F889_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x6799F30)
#define F5EF87DFD98530DE_A8DCCD0D4A24F889_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x679A380)

inline static constexpr unsigned int F5EF87DFD98530DE_A8DCCD0D4A24F889_TypeDefinitionIndex = 31589;

struct alignas(8) F5EF87DFD98530DE_A8DCCD0D4A24F889
{
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::String*> A025A796E8359D4E; // 0x10
	::System::Runtime::CompilerServices::TaskAwaiter E9AF1C7BDC0E24B1; // 0x18
	::F5EF87DFD98530DE* BC616BB28EA26010; // 0x20
	::System::String* B483466BB7708E8B; // 0x28
	::System::String* B41EE7B6AF38BBCE; // 0x30
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder B0BBD5F0E1F25D60; // 0x38
	::System::Int32 E4D79C9F8DCE8F33; // 0x50

	::System::Void A5513C38E79C17FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5EF87DFD98530DE_A8DCCD0D4A24F889_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + F5EF87DFD98530DE_A8DCCD0D4A24F889_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
	}
};
