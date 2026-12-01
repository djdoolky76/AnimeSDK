#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

namespace Newtonsoft::Json::Linq { class JToken; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEJDEMIDBHJ_LBHMGEMFJAL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x847780)
#define BEJDEMIDBHJ_LBHMGEMFJAL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEJDEMIDBHJ_LBHMGEMFJAL_TypeDefinitionIndex = 82529;

struct alignas(8) BEJDEMIDBHJ_LBHMGEMFJAL
{
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x10
	::Newtonsoft::Json::Linq::JToken* ODOIIBICKJH; // 0x18
	::System::Object* MGBKFBMAKOC; // 0x20
	::System::Byte _padding0[0x18];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::ValueTuple_2<::System::Object*, ::Newtonsoft::Json::Linq::JToken*>> HJMHMPNCNCK; // 0x40
	::System::Byte _padding1[0x18];
	::System::Object* ANMFCAHJDJG; // 0x60
	::System::Byte _padding2[0x18];
	::System::Int32 JJOJPKLFMBP; // 0x80
	::System::Int32 MKKFGKAKCJO; // 0x84

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_LBHMGEMFJAL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_LBHMGEMFJAL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
