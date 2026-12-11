#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Net::Http { class HttpRequestMessage; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class GameObject; }

#define F603BF050932A9B4_FE9E6B70CA238F02_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xB847620)
#define F603BF050932A9B4_FE9E6B70CA238F02_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xB848500)

inline static constexpr unsigned int F603BF050932A9B4_FE9E6B70CA238F02_TypeDefinitionIndex = 9088;

struct alignas(8) F603BF050932A9B4_FE9E6B70CA238F02
{
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::Http::HttpResponseMessage*> A025A796E8359D4E; // 0x10
	::System::Runtime::CompilerServices::TaskAwaiter_1<::Il2CppArray<::System::Byte>*> E9AF1C7BDC0E24B1; // 0x18
	::UnityEngine::GameObject* ACD87A545B888497; // 0x20
	::System::Net::Http::HttpResponseMessage* F95A49D0E6B9E6C1; // 0x28
	::System::String* BCFD86DA2CE241A5; // 0x30
	::System::Threading::CancellationToken A17F5E05149F89A8; // 0x38
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder B0BBD5F0E1F25D60; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE; // 0x58
	::System::Net::Http::HttpRequestMessage* EEE104D11DE9DC0F; // 0x60
	::System::Int32 E4D79C9F8DCE8F33; // 0x68
	::System::UInt32 F587995595C81441; // 0x6C

	::System::Void A5513C38E79C17FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F603BF050932A9B4_FE9E6B70CA238F02_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + F603BF050932A9B4_FE9E6B70CA238F02_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
	}
};
