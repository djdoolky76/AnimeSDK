#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Net::Http { class MultipartFormDataContent; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define FA1A2BD95093AB43_EAB915E224476D4C_E60F7BE0E933BA6A_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xAFD6F10)
#define FA1A2BD95093AB43_EAB915E224476D4C_E60F7BE0E933BA6A_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xAFD7BB0)

namespace FA1A2BD95093AB43
{
	inline static constexpr unsigned int EAB915E224476D4C_E60F7BE0E933BA6A_TypeDefinitionIndex = 5794;

	struct alignas(8) EAB915E224476D4C_E60F7BE0E933BA6A
	{
		::System::Net::Http::HttpResponseMessage* B63DFDE572021997; // 0x10
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::String*> E9AF1C7BDC0E24B1; // 0x18
		::System::Threading::CancellationTokenSource* B8BDF8FC618EC6E0; // 0x20
		::System::Net::Http::MultipartFormDataContent* F5F18E28D7B5BB9B; // 0x28
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::Http::HttpResponseMessage*> A025A796E8359D4E; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder B0BBD5F0E1F25D60; // 0x38
		::System::Int32 E4D79C9F8DCE8F33; // 0x50

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA1A2BD95093AB43_EAB915E224476D4C_E60F7BE0E933BA6A_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FA1A2BD95093AB43_EAB915E224476D4C_E60F7BE0E933BA6A_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
