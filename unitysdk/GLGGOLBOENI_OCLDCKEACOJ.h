#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/ValueType.h"

class GLGGOLBOENI;
namespace System { class Object; }
namespace System { template <typename T> class Func_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GLGGOLBOENI_OCLDCKEACOJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6D1240)
#define GLGGOLBOENI_OCLDCKEACOJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GLGGOLBOENI_OCLDCKEACOJ_TypeDefinitionIndex = 80989;

struct alignas(8) GLGGOLBOENI_OCLDCKEACOJ
{
	::System::Func_1<::PipelineCamera::WorldBasicCameraData>* KOOCEKNKGOL; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::GLGGOLBOENI* FNBOEMNMCMG; // 0x28
	::System::Object* ANMFCAHJDJG; // 0x30
	::System::Byte _padding0[0x8];
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_OCLDCKEACOJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_OCLDCKEACOJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
