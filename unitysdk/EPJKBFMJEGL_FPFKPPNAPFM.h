#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class EPJKBFMJEGL;
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EPJKBFMJEGL_FPFKPPNAPFM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DF730)
#define EPJKBFMJEGL_FPFKPPNAPFM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int EPJKBFMJEGL_FPFKPPNAPFM_TypeDefinitionIndex = 57873;

struct alignas(8) EPJKBFMJEGL_FPFKPPNAPFM
{
	::System::String* ALHNFLPLIPB; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x18
	::System::Byte _padding0[0x8];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::EPJKBFMJEGL* FNBOEMNMCMG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJKBFMJEGL_FPFKPPNAPFM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EPJKBFMJEGL_FPFKPPNAPFM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
