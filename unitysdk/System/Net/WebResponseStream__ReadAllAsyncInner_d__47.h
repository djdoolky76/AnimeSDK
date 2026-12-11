#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::IO { class MemoryStream; }
namespace System::Net { class WebResponseStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBRESPONSESTREAM__READALLASYNCINNER_D__47_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A74370)
#define SYSTEM_NET_WEBRESPONSESTREAM__READALLASYNCINNER_D__47_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A749E0)

namespace System::Net
{
	inline static constexpr unsigned int WebResponseStream__ReadAllAsyncInner_d__47_TypeDefinitionIndex = 50223;

	struct alignas(8) WebResponseStream__ReadAllAsyncInner_d__47
	{
		::Il2CppArray<::System::Byte>* _buffer_5__4; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::System::Net::WebResponseStream* __4__this; // 0x28
		::System::IO::MemoryStream* _ms_5__3; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Il2CppArray<::System::Byte>*> __t__builder; // 0x40
		::System::Byte _padding1[0x10];
		::System::Int64 _maximumSize_5__2; // 0x58
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM__READALLASYNCINNER_D__47_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM__READALLASYNCINNER_D__47_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
