#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class FIENABKLFFO;
class HEEMBEMCBNB;
class MPELAPKFNCM_BDFILCDMOCN;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MPELAPKFNCM_EPMGGEBFMMP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7B5620)
#define MPELAPKFNCM_EPMGGEBFMMP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MPELAPKFNCM_EPMGGEBFMMP_TypeDefinitionIndex = 95229;

struct alignas(8) MPELAPKFNCM_EPMGGEBFMMP
{
	::MPELAPKFNCM_BDFILCDMOCN* OOMGAGHBEOA; // 0x10
	::FIENABKLFFO* HCKFGMGHFLF; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::System::String* BMBJKNIPCPP; // 0x30
	::HEEMBEMCBNB* EEONNJGLFNN; // 0x38
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x50
	::System::Int32 FMHJKLHHMJH; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM_EPMGGEBFMMP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_EPMGGEBFMMP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
