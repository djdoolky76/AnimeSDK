#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ValueTaskAwaiter_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Security::Cryptography { class CryptoStream; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM__READASYNCCORE_D__42_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14184BF0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM__READASYNCCORE_D__42_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14185D40)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int CryptoStream__ReadAsyncCore_d__42_TypeDefinitionIndex = 41911;

	struct alignas(8) CryptoStream__ReadAsyncCore_d__42
	{
		::Il2CppArray<::System::Byte>* _tempOutputBuffer_5__6; // 0x10
		::System::Security::Cryptography::CryptoStream* __4__this; // 0x18
		::Il2CppArray<::System::Byte>* _tempInputBuffer_5__5; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x30
		::System::Byte _padding0[0x10];
		::System::Runtime::CompilerServices::ValueTaskAwaiter_1<::System::Int32> __u__1; // 0x48
		::System::Byte _padding1[0x8];
		::Il2CppArray<::System::Byte>* buffer; // 0x58
		::System::Int32 __1__state; // 0x60
		::System::Int32 _currentOutputIndex_5__3; // 0x64
		::System::Int32 offset; // 0x68
		::System::Int32 count; // 0x6C
		::System::Int32 _numWholeBlocksInBytes_5__4; // 0x70
		::System::Int32 _bytesToDeliver_5__2; // 0x74
		::System::Boolean useAsync; // 0x78

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM__READASYNCCORE_D__42_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM__READASYNCCORE_D__42_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
