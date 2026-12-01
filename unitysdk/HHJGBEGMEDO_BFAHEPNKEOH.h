#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class HHJGBEGMEDO;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Transform; }

#define HHJGBEGMEDO_BFAHEPNKEOH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x75D2E0)
#define HHJGBEGMEDO_BFAHEPNKEOH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HHJGBEGMEDO_BFAHEPNKEOH_TypeDefinitionIndex = 92945;

struct alignas(8) HHJGBEGMEDO_BFAHEPNKEOH
{
	::UnityEngine::Transform* BHJJKAMKAII; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x18
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::HHJGBEGMEDO* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_BFAHEPNKEOH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_BFAHEPNKEOH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
