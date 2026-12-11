#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class F5EF87DFD98530DE;
namespace System { class String; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Net::Http { class StringContent; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define F5EF87DFD98530DE_F2ABC1F6701CFDDD_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x67984A0)
#define F5EF87DFD98530DE_F2ABC1F6701CFDDD_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x6798EB0)

inline static constexpr unsigned int F5EF87DFD98530DE_F2ABC1F6701CFDDD_TypeDefinitionIndex = 31587;

struct alignas(8) F5EF87DFD98530DE_F2ABC1F6701CFDDD
{
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::String*> E9AF1C7BDC0E24B1; // 0x10
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> B0BBD5F0E1F25D60; // 0x18
	::System::Byte _padding0[0x10];
	::F5EF87DFD98530DE* BC616BB28EA26010; // 0x30
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::Http::HttpResponseMessage*> A025A796E8359D4E; // 0x38
	::System::Net::Http::HttpResponseMessage* F95A49D0E6B9E6C1; // 0x40
	::System::Net::Http::StringContent* A228B88435D83DFB; // 0x48
	::System::Int32 E4D79C9F8DCE8F33; // 0x50

	::System::Void A5513C38E79C17FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5EF87DFD98530DE_F2ABC1F6701CFDDD_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + F5EF87DFD98530DE_F2ABC1F6701CFDDD_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
	}
};
