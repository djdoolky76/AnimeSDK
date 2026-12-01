#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class HEELKCKELCC;
class HHJGBEGMEDO;
class HHJGBEGMEDO_IJEDKPFDKAB;
class LOFPAJHIOCI;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HHJGBEGMEDO_MIGJPFAMCIB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x820C90)
#define HHJGBEGMEDO_MIGJPFAMCIB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HHJGBEGMEDO_MIGJPFAMCIB_TypeDefinitionIndex = 92955;

struct alignas(8) HHJGBEGMEDO_MIGJPFAMCIB
{
	::HHJGBEGMEDO_IJEDKPFDKAB* OOMGAGHBEOA; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Object* OOLEGOBOPHC; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Object* ALILBHBPODC; // 0x40
	::System::Byte _padding0[0x30];
	::HEELKCKELCC* FLMPMIKJHGA; // 0x78
	::HHJGBEGMEDO* FNBOEMNMCMG; // 0x80
	::LOFPAJHIOCI* DLPOGNCJHCG; // 0x88
	::System::Int32 MKKFGKAKCJO; // 0x90

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_MIGJPFAMCIB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_MIGJPFAMCIB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
