#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskCompletionSourceCore_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskStatus.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

namespace System { template <typename T> class Action_1; }

#define LOKMFFPCNKC_AFBNFHNMKPP_OFFSET UNITYSDK_OFFSET(0x12677980)
#define LOKMFFPCNKC_AMDALFIMDNC_OFFSET UNITYSDK_OFFSET(0x12677AD0)
#define LOKMFFPCNKC_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x126776F0)
#define LOKMFFPCNKC_GETRESULT_OFFSET UNITYSDK_OFFSET(0x126775E0)
#define LOKMFFPCNKC_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x12677750)
#define LOKMFFPCNKC_HEONBGKIMPG_OFFSET UNITYSDK_OFFSET(0x12677B80)
#define LOKMFFPCNKC_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x12677860)
#define LOKMFFPCNKC_UNSAFEGETSTATUS_OFFSET UNITYSDK_OFFSET(0x126778E0)
#define LOKMFFPCNKC__CTOR_OFFSET UNITYSDK_OFFSET(0x12677570)

inline static constexpr unsigned int LOKMFFPCNKC_TypeDefinitionIndex = 55034;

class LOKMFFPCNKC : public ::System::Object
{
public:
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSourceCore_1<::System::Boolean> MOBPFHDLJLK; // 0x18
	::System::Byte _padding0[0x18];
	::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB; // 0x38
	::System::Boolean EGEDMMIFKFH; // 0x48

	::System::Void _ctor(::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::RenderDataHandle))((::PBYTE)hIl2Cpp + LOKMFFPCNKC__CTOR_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void GetResult(::System::Int16 PJDJEOFHLGM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + LOKMFFPCNKC_GETRESULT_OFFSET))(this, PJDJEOFHLGM);
	}

	::Cysharp::Threading::Tasks::UniTaskStatus GetStatus(::System::Int16 PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskStatus(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + LOKMFFPCNKC_GETSTATUS_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void OnCompleted(::System::Action_1<::System::Object*>* EIECJJNGOKK, ::System::Object* BAOFJNDGGCL, ::System::Int16 PJDJEOFHLGM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Object*, ::System::Int16))((::PBYTE)hIl2Cpp + LOKMFFPCNKC_ONCOMPLETED_OFFSET))(this, EIECJJNGOKK, BAOFJNDGGCL, PJDJEOFHLGM);
	}

	::Cysharp::Threading::Tasks::UniTaskStatus UnsafeGetStatus()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKMFFPCNKC_UNSAFEGETSTATUS_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKMFFPCNKC_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Boolean AFBNFHNMKPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKMFFPCNKC_AFBNFHNMKPP_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask AMDALFIMDNC()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKMFFPCNKC_AMDALFIMDNC_OFFSET))(this);
	}

	::System::Void HEONBGKIMPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKMFFPCNKC_HEONBGKIMPG_OFFSET))(this);
	}
};
