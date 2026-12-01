#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

class OGKIKHMGBBK;
class PJCMEBIMIHO;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PJCMEBIMIHO_LALKMFKIGGJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x884C30)
#define PJCMEBIMIHO_LALKMFKIGGJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PJCMEBIMIHO_LALKMFKIGGJ_TypeDefinitionIndex = 96961;

struct alignas(8) PJCMEBIMIHO_LALKMFKIGGJ
{
	::System::Object* OOLEGOBOPHC; // 0x10
	::System::Byte _padding0[0x10];
	::OGKIKHMGBBK* FELKBIOOJBM; // 0x28
	::PJCMEBIMIHO* FNBOEMNMCMG; // 0x30
	::System::Object* ANMFCAHJDJG; // 0x38
	::System::Byte _padding1[0x8];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Int32> HJMHMPNCNCK; // 0x48
	::System::Byte _padding2[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_LALKMFKIGGJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_LALKMFKIGGJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
