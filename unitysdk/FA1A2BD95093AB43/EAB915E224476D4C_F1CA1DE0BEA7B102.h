#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Net::Http { class MultipartFormDataContent; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FA1A2BD95093AB43_EAB915E224476D4C_F1CA1DE0BEA7B102_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xAFD88F0)
#define FA1A2BD95093AB43_EAB915E224476D4C_F1CA1DE0BEA7B102_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xAFD9E30)

namespace FA1A2BD95093AB43
{
	inline static constexpr unsigned int EAB915E224476D4C_F1CA1DE0BEA7B102_TypeDefinitionIndex = 5797;

	struct alignas(8) EAB915E224476D4C_F1CA1DE0BEA7B102
	{
		::System::String* A7B14FD3C57BAE9C; // 0x10
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::Http::HttpResponseMessage*> A025A796E8359D4E; // 0x18
		::System::Net::Http::HttpResponseMessage* F95A49D0E6B9E6C1; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder B0BBD5F0E1F25D60; // 0x28
		::System::String* F70FDBCF6787E861; // 0x40
		::System::String* F13DBDEDEC1CD97D; // 0x48
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::String*> E9AF1C7BDC0E24B1; // 0x50
		::System::Net::Http::MultipartFormDataContent* A228B88435D83DFB; // 0x58
		::System::Int32 E4D79C9F8DCE8F33; // 0x60

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA1A2BD95093AB43_EAB915E224476D4C_F1CA1DE0BEA7B102_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FA1A2BD95093AB43_EAB915E224476D4C_F1CA1DE0BEA7B102_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
