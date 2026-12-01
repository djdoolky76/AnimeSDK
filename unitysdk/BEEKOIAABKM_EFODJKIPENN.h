#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BEEKOIAABKM;
class INBIFBBJNMN;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_EFODJKIPENN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7732A0)
#define BEEKOIAABKM_EFODJKIPENN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_EFODJKIPENN_TypeDefinitionIndex = 44165;

struct alignas(8) BEEKOIAABKM_EFODJKIPENN
{
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x10
	::INBIFBBJNMN* MKEKDJCOHFM; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::System::Collections::Generic::List_1<::System::Single>* PCKKAFHBPMI; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Boolean IJFPEFMAADM; // 0x48
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 OHGCGIDDACC; // 0x4C
	::System::Int32 MKKFGKAKCJO; // 0x58
	::UnityEngine::Vector3 BKEAEOCKCME; // 0x5C
	::System::Single MHIOCCKHACK; // 0x68
	::UnityEngine::Vector3 OAMDFJNBMKA; // 0x6C
	::System::Int32 LLOOFEFAFLC; // 0x78
	::System::Single JPBLHNILAHL; // 0x7C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_EFODJKIPENN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_EFODJKIPENN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
