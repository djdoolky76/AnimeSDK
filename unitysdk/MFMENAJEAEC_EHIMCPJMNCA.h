#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/ValueType.h"

class FNCAJPKKGHO;
class MFMENAJEAEC;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MFMENAJEAEC_EHIMCPJMNCA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E5070)
#define MFMENAJEAEC_EHIMCPJMNCA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MFMENAJEAEC_EHIMCPJMNCA_TypeDefinitionIndex = 58741;

struct alignas(8) MFMENAJEAEC_EHIMCPJMNCA
{
	::System::Collections::Generic::List_1<::FNCAJPKKGHO*>* IPCBPEKEJCA; // 0x10
	::MoleMole::HollowChessboard::HollowEntity* FOBNFHNBOGH; // 0x18
	::MFMENAJEAEC* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::MoleMole::HollowChessboard::HollowCell AGJLDGDKILB; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_EHIMCPJMNCA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_EHIMCPJMNCA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
