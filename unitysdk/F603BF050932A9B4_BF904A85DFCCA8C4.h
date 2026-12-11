#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Net::Http { class HttpRequestMessage; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class GameObject; }

#define F603BF050932A9B4_BF904A85DFCCA8C4_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xB848560)
#define F603BF050932A9B4_BF904A85DFCCA8C4_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xB849DC0)

inline static constexpr unsigned int F603BF050932A9B4_BF904A85DFCCA8C4_TypeDefinitionIndex = 9089;

struct alignas(8) F603BF050932A9B4_BF904A85DFCCA8C4
{
	::System::String* A2844BA7B3ADC246; // 0x10
	::UnityEngine::GameObject* ACD87A545B888497; // 0x18
	::System::String* F9DAB51AE32A9948; // 0x20
	::System::Threading::CancellationToken A17F5E05149F89A8; // 0x28
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::Http::HttpResponseMessage*> A025A796E8359D4E; // 0x30
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::String*> E9AF1C7BDC0E24B1; // 0x38
	::System::String* F4AD08F3F6A9072C; // 0x40
	::System::Net::Http::HttpResponseMessage* A75AC118B787F49D; // 0x48
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder B0BBD5F0E1F25D60; // 0x50
	::System::Net::Http::HttpRequestMessage* F23A4999C8348A84; // 0x68
	::System::Net::Http::HttpResponseMessage* A2115288542970F6; // 0x70
	::System::Runtime::CompilerServices::TaskAwaiter B0191C0D69B208FA; // 0x78
	::System::String* AE1CD4DB20025DC4; // 0x80
	::System::String* A73E239376206370; // 0x88
	::System::String* E428EA8598BEC10A; // 0x90
	::System::Int32 BFD300CC85D4A339; // 0x98
	::System::Int32 E4D79C9F8DCE8F33; // 0x9C
	::System::UInt32 F587995595C81441; // 0xA0

	::System::Void A5513C38E79C17FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F603BF050932A9B4_BF904A85DFCCA8C4_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + F603BF050932A9B4_BF904A85DFCCA8C4_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
	}
};
