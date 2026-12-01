#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/System/ValueType.h"

namespace Newtonsoft::Json::Linq { class JToken; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define BEJDEMIDBHJ_CBCFLNHKNOI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x80BBF0)
#define BEJDEMIDBHJ_CBCFLNHKNOI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEJDEMIDBHJ_CBCFLNHKNOI_TypeDefinitionIndex = 82518;

struct alignas(8) BEJDEMIDBHJ_CBCFLNHKNOI
{
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x18
	::System::Byte _padding0[0x10];
	::System::String* JKCPBPLHCBD; // 0x30
	::UnityEngine::Networking::UnityWebRequest* HDACDJOGHFE; // 0x38
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::ValueTuple_3<::System::Boolean, ::Newtonsoft::Json::Linq::JToken*, ::System::Int32>> HJMHMPNCNCK; // 0x40
	::System::Byte _padding1[0x18];
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* MKILKNBHMJD; // 0x60
	::Newtonsoft::Json::Linq::JToken* MINPIDCALNJ; // 0x68
	::System::Int32 MKKFGKAKCJO; // 0x70

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_CBCFLNHKNOI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_CBCFLNHKNOI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
