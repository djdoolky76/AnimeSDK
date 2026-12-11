#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ValueTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Security::Cryptography { class CryptoStream; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM__WRITEASYNCCORE_D__49_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14186360)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM__WRITEASYNCCORE_D__49_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14187790)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int CryptoStream__WriteAsyncCore_d__49_TypeDefinitionIndex = 41913;

	struct alignas(8) CryptoStream__WriteAsyncCore_d__49
	{
		::System::Runtime::CompilerServices::ValueTaskAwaiter __u__1; // 0x10
		::System::Security::Cryptography::CryptoStream* __4__this; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x28
		::Il2CppArray<::System::Byte>* _tempOutputBuffer_5__6; // 0x40
		::Il2CppArray<::System::Byte>* buffer; // 0x48
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::System::Int32 count; // 0x58
		::System::Int32 _bytesToWrite_5__2; // 0x5C
		::System::Int32 _numOutputBytes_5__4; // 0x60
		::System::Int32 _numWholeBlocksInBytes_5__5; // 0x64
		::System::Int32 __1__state; // 0x68
		::System::Int32 _currentInputIndex_5__3; // 0x6C
		::System::Boolean useAsync; // 0x70
		::System::Byte _padding0[0x3];
		::System::Int32 offset; // 0x74

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM__WRITEASYNCCORE_D__49_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM__WRITEASYNCCORE_D__49_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
