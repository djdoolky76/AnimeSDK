#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/ValueType.h"

class ANDPKOEOAAB;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ANDPKOEOAAB_KIFMIPJPLNB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E1800)
#define ANDPKOEOAAB_KIFMIPJPLNB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ANDPKOEOAAB_KIFMIPJPLNB_TypeDefinitionIndex = 48509;

struct alignas(8) ANDPKOEOAAB_KIFMIPJPLNB
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::ANDPKOEOAAB* FNBOEMNMCMG; // 0x20
	::System::Object* ANMFCAHJDJG; // 0x28
	::System::Byte _padding0[0x8];
	::System::Int32 MKKFGKAKCJO; // 0x38
	::MoleMole::HollowChessboard::HollowCell PFDONNDFFPI; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDPKOEOAAB_KIFMIPJPLNB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ANDPKOEOAAB_KIFMIPJPLNB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
