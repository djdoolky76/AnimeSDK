#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_AADMLDCEJAK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x878720)
#define IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_AADMLDCEJAK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_AADMLDCEJAK_TypeDefinitionIndex = 54813;

struct alignas(8) IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_AADMLDCEJAK
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM* FNBOEMNMCMG; // 0x20
	::System::Object* ANMFCAHJDJG; // 0x28
	::System::Byte _padding0[0x8];
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_AADMLDCEJAK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_AADMLDCEJAK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
