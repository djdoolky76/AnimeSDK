#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Internal::Util { class TrailingHeadersWrapperStream; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM__READASYNC_D__19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD583B80)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM__READASYNC_D__19_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD583E90)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int TrailingHeadersWrapperStream__ReadAsync_d__19_TypeDefinitionIndex = 40947;

	struct alignas(8) TrailingHeadersWrapperStream__ReadAsync_d__19
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::Amazon::Runtime::Internal::Util::TrailingHeadersWrapperStream* __4__this; // 0x30
		::System::Object* __u__1; // 0x38
		::System::Byte _padding1[0x8];
		::Il2CppArray<::System::Byte>* buffer; // 0x48
		::System::Int32 count; // 0x50
		::System::Int32 __1__state; // 0x54
		::System::Int32 offset; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM__READASYNC_D__19_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM__READASYNC_D__19_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
