#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

namespace Newtonsoft::Json::Linq { class JToken; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define GBJGFINADED_FMMNBEFGGPA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7F5B10)
#define GBJGFINADED_FMMNBEFGGPA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GBJGFINADED_FMMNBEFGGPA_TypeDefinitionIndex = 48159;

struct alignas(8) GBJGFINADED_FMMNBEFGGPA
{
	::Newtonsoft::Json::Linq::JToken* MINPIDCALNJ; // 0x10
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x18
	::System::String* JKCPBPLHCBD; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* MKILKNBHMJD; // 0x28
	::System::Object* ANMFCAHJDJG; // 0x30
	::System::Byte _padding0[0x10];
	::UnityEngine::Networking::UnityWebRequest* HDACDJOGHFE; // 0x48
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::ValueTuple_2<::System::Boolean, ::Newtonsoft::Json::Linq::JToken*>> HJMHMPNCNCK; // 0x50
	::System::Byte _padding1[0x18];
	::System::Int32 MKKFGKAKCJO; // 0x70

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJGFINADED_FMMNBEFGGPA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GBJGFINADED_FMMNBEFGGPA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
