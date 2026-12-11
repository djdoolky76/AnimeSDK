#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Internal::Util { class TrailingHeadersWrapperStream; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM__READINTERNAL_D__20_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD583EF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM__READINTERNAL_D__20_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD584310)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int TrailingHeadersWrapperStream__ReadInternal_d__20_TypeDefinitionIndex = 40948;

	struct alignas(8) TrailingHeadersWrapperStream__ReadInternal_d__20
	{
		::Amazon::Runtime::Internal::Util::TrailingHeadersWrapperStream* __4__this; // 0x10
		::Il2CppArray<::System::Byte>* _thisBuffer_5__5; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::Il2CppArray<::System::Byte>* buffer; // 0x28
		::System::Object* __u__1; // 0x30
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x40
		::System::Byte _padding1[0x10];
		::System::Int32 count; // 0x58
		::System::Int32 _countFromPrefix_5__3; // 0x5C
		::System::Int32 offset; // 0x60
		::System::Int32 __1__state; // 0x64
		::System::Int32 _countRemainingForThisRead_5__2; // 0x68
		::System::Int32 _countFromSuffix_5__4; // 0x6C
		::System::Boolean useAsyncRead; // 0x70

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM__READINTERNAL_D__20_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM__READINTERNAL_D__20_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
