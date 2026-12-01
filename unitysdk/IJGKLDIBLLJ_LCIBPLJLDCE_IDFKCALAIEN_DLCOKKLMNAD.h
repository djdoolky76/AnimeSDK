#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/IJGKLDIBLLJ_LCIBPLJLDCE_IDFKCALAIEN_INKANJOKDOL.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IJGKLDIBLLJ_LCIBPLJLDCE_IDFKCALAIEN_DLCOKKLMNAD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7AEA80)
#define IJGKLDIBLLJ_LCIBPLJLDCE_IDFKCALAIEN_DLCOKKLMNAD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IJGKLDIBLLJ_LCIBPLJLDCE_IDFKCALAIEN_DLCOKKLMNAD_TypeDefinitionIndex = 54805;

struct alignas(8) IJGKLDIBLLJ_LCIBPLJLDCE_IDFKCALAIEN_DLCOKKLMNAD
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x28
	::System::Byte _padding1[0x38];
	::IJGKLDIBLLJ_LCIBPLJLDCE_IDFKCALAIEN_INKANJOKDOL KLJAAENFEND; // 0x68
	::System::Int32 FMEJAEHMNJP; // 0x94
	::System::Int32 MKKFGKAKCJO; // 0x98

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_IDFKCALAIEN_DLCOKKLMNAD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_IDFKCALAIEN_DLCOKKLMNAD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
