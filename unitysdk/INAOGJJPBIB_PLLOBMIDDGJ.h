#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/INAOGJJPBIB_KNELKKKCMEI.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class INAOGJJPBIB;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define INAOGJJPBIB_PLLOBMIDDGJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x878890)
#define INAOGJJPBIB_PLLOBMIDDGJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int INAOGJJPBIB_PLLOBMIDDGJ_TypeDefinitionIndex = 73043;

struct alignas(8) INAOGJJPBIB_PLLOBMIDDGJ
{
	::INAOGJJPBIB_KNELKKKCMEI OOMGAGHBEOA; // 0x10
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x28
	::System::Byte _padding0[0x10];
	::System::Object* ANMFCAHJDJG; // 0x40
	::System::Byte _padding1[0x10];
	::INAOGJJPBIB* FNBOEMNMCMG; // 0x58
	::System::Int32 JJOJPKLFMBP; // 0x60
	::System::Int32 MKKFGKAKCJO; // 0x64

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAOGJJPBIB_PLLOBMIDDGJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + INAOGJJPBIB_PLLOBMIDDGJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
