#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Credentials::Internal { class SSOTokenFile; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenFileCache; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__SCANSSOTOKENSASYNC_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD565290)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__SCANSSOTOKENSASYNC_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD565950)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenFileCache__ScanSsoTokensAsync_d__9_TypeDefinitionIndex = 40847;

	struct alignas(8) SSOTokenFileCache__ScanSsoTokensAsync_d__9
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Il2CppArray<::System::String*>* __7__wrap2; // 0x18
		::System::String* ssoCacheDirectory; // 0x20
		::System::Collections::Generic::List_1<::Amazon::Runtime::Credentials::Internal::SSOTokenFile*>* _result_5__2; // 0x28
		::System::Object* __u__1; // 0x30
		::System::Byte _padding0[0x8];
		::Amazon::Runtime::Credentials::Internal::SSOTokenFileCache* __4__this; // 0x40
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Collections::Generic::List_1<::Amazon::Runtime::Credentials::Internal::SSOTokenFile*>*> __t__builder; // 0x48
		::System::Byte _padding1[0x10];
		::System::String* _cacheFilePath_5__5; // 0x60
		::System::Int32 __1__state; // 0x68
		::System::Int32 __7__wrap3; // 0x6C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__SCANSSOTOKENSASYNC_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__SCANSSOTOKENSASYNC_D__9_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
