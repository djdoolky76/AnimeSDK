#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CLGGGHGPCOK;
class HEELKCKELCC;
class HHJGBEGMEDO;
class HHJGBEGMEDO_FBGNLJCNFMM;
class LOFPAJHIOCI;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
template <typename T> class PGMHFOFPNIN_1;

#define HHJGBEGMEDO_ODHLFKADGEL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7EB810)
#define HHJGBEGMEDO_ODHLFKADGEL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HHJGBEGMEDO_ODHLFKADGEL_TypeDefinitionIndex = 92950;

struct alignas(8) HHJGBEGMEDO_ODHLFKADGEL
{
	::CLGGGHGPCOK* AHGPCKCHAKB; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::HHJGBEGMEDO_FBGNLJCNFMM* OOMGAGHBEOA; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::LOFPAJHIOCI* DLPOGNCJHCG; // 0x40
	::HHJGBEGMEDO* FNBOEMNMCMG; // 0x48
	::HEELKCKELCC* KDDIHNPCODG; // 0x50
	::PGMHFOFPNIN_1<::UnityEngine::Vector3>* DGFHAMLNBLF; // 0x58
	::System::Object* ALILBHBPODC; // 0x60
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x78

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_ODHLFKADGEL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_ODHLFKADGEL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
