#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::IO { class Stream; }
namespace System::Net::Http { class HttpMethod; }
namespace System::Net::Http { class HttpRequestMessage; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define F603BF050932A9B4_A30EC644D44570C4_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xB846220)
#define F603BF050932A9B4_A30EC644D44570C4_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xB8475C0)

inline static constexpr unsigned int F603BF050932A9B4_A30EC644D44570C4_TypeDefinitionIndex = 9087;

struct alignas(8) F603BF050932A9B4_A30EC644D44570C4
{
	::System::Net::Http::HttpMethod* E9D95F37F8454EEA; // 0x10
	::System::String* F5A00129B31EBC0C; // 0x18
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::Http::HttpResponseMessage*> A025A796E8359D4E; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE; // 0x28
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder B0BBD5F0E1F25D60; // 0x30
	::System::Threading::CancellationToken A17F5E05149F89A8; // 0x48
	::Il2CppArray<::System::Single>* F0E8A4CE5F0A4968; // 0x50
	::System::Net::Http::HttpResponseMessage* F95A49D0E6B9E6C1; // 0x58
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Int32> B0191C0D69B208FA; // 0x60
	::System::IO::Stream* FC7301F8F84B6A91; // 0x68
	::System::String* EA852BADAC854EE5; // 0x70
	::System::Net::Http::HttpRequestMessage* EEE104D11DE9DC0F; // 0x78
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::IO::Stream*> E9AF1C7BDC0E24B1; // 0x80
	::Il2CppArray<::System::Byte>* BEA80FB3B4FD864C; // 0x88
	::System::Int32 E2EA53743C923E3A; // 0x90
	::System::Int32 EAD3EAC45C10475B; // 0x94
	::System::Int32 E4D79C9F8DCE8F33; // 0x98

	::System::Void A5513C38E79C17FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F603BF050932A9B4_A30EC644D44570C4_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + F603BF050932A9B4_A30EC644D44570C4_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
	}
};
