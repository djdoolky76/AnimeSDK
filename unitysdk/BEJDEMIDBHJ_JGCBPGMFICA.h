#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

namespace Newtonsoft::Json::Linq { class JToken; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define BEJDEMIDBHJ_JGCBPGMFICA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x847770)
#define BEJDEMIDBHJ_JGCBPGMFICA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEJDEMIDBHJ_JGCBPGMFICA_TypeDefinitionIndex = 82525;

struct alignas(8) BEJDEMIDBHJ_JGCBPGMFICA
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x10];
	::Newtonsoft::Json::Linq::JToken* MINPIDCALNJ; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::ValueTuple_2<::System::Boolean, ::Newtonsoft::Json::Linq::JToken*>> HJMHMPNCNCK; // 0x30
	::System::Byte _padding1[0x18];
	::System::String* JKCPBPLHCBD; // 0x50
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x58
	::UnityEngine::Networking::UnityWebRequest* HDACDJOGHFE; // 0x60
	::System::Int32 MKKFGKAKCJO; // 0x68

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_JGCBPGMFICA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_JGCBPGMFICA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
