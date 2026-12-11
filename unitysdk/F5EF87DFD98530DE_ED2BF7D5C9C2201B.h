#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class F5EF87DFD98530DE;
namespace System { class String; }
namespace System::IO { class FileStream; }
namespace System::Net::Http { class HttpRequestMessage; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Net::Http { class StreamContent; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define F5EF87DFD98530DE_ED2BF7D5C9C2201B_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x6798F10)
#define F5EF87DFD98530DE_ED2BF7D5C9C2201B_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x6799ED0)

inline static constexpr unsigned int F5EF87DFD98530DE_ED2BF7D5C9C2201B_TypeDefinitionIndex = 31588;

struct alignas(8) F5EF87DFD98530DE_ED2BF7D5C9C2201B
{
	::System::String* B483466BB7708E8B; // 0x10
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder B0BBD5F0E1F25D60; // 0x18
	::System::Net::Http::StreamContent* F5F18E28D7B5BB9B; // 0x30
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::Http::HttpResponseMessage*> A025A796E8359D4E; // 0x38
	::F5EF87DFD98530DE* BC616BB28EA26010; // 0x40
	::System::IO::FileStream* A2D0851B83938109; // 0x48
	::System::Net::Http::HttpResponseMessage* B69AE08307570CCC; // 0x50
	::System::String* B41EE7B6AF38BBCE; // 0x58
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::String*> E9AF1C7BDC0E24B1; // 0x60
	::System::Net::Http::HttpRequestMessage* EB18882614254386; // 0x68
	::System::String* A4C19CAA06F8B520; // 0x70
	::System::Int32 E4D79C9F8DCE8F33; // 0x78

	::System::Void A5513C38E79C17FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5EF87DFD98530DE_ED2BF7D5C9C2201B_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + F5EF87DFD98530DE_ED2BF7D5C9C2201B_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
	}
};
