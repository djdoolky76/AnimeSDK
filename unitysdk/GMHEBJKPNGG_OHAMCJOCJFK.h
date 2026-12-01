#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class GMHEBJKPNGG;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GMHEBJKPNGG_OHAMCJOCJFK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x781630)
#define GMHEBJKPNGG_OHAMCJOCJFK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GMHEBJKPNGG_OHAMCJOCJFK_TypeDefinitionIndex = 67255;

struct alignas(8) GMHEBJKPNGG_OHAMCJOCJFK
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x8];
	::GMHEBJKPNGG* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Int32 JDCNPAJOFIF; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHEBJKPNGG_OHAMCJOCJFK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GMHEBJKPNGG_OHAMCJOCJFK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
