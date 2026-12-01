#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskCompletionSourceCore_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskStatus.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KFNHLGPHBLO_AMDALFIMDNC_OFFSET UNITYSDK_OFFSET(0x1C408CC0)
#define KFNHLGPHBLO_CGKHHJKBDJJ_OFFSET UNITYSDK_OFFSET(0x1C408AF0)
#define KFNHLGPHBLO_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1C4082F0)
#define KFNHLGPHBLO_GETRESULT_OFFSET UNITYSDK_OFFSET(0x1C408220)
#define KFNHLGPHBLO_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x1C4086A0)
#define KFNHLGPHBLO_LKDGAOMDOBF_OFFSET UNITYSDK_OFFSET(0x1C4089C0)
#define KFNHLGPHBLO_NAHFBKNEHBO_OFFSET UNITYSDK_OFFSET(0x1C408E30)
#define KFNHLGPHBLO_OGBPLOLOFOP_OFFSET UNITYSDK_OFFSET(0x1C408F20)
#define KFNHLGPHBLO_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1C4087B0)
#define KFNHLGPHBLO_OPOHFECMMOF_OFFSET UNITYSDK_OFFSET(0x1C4088D0)
#define KFNHLGPHBLO_UNSAFEGETSTATUS_OFFSET UNITYSDK_OFFSET(0x1C408830)
#define KFNHLGPHBLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C407E50)

inline static constexpr unsigned int KFNHLGPHBLO_TypeDefinitionIndex = 84925;

class KFNHLGPHBLO : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSourceCore_1<::System::Boolean> MOBPFHDLJLK; // 0x10
	::System::Byte _padding0[0x18];
	::System::Threading::CancellationTokenRegistration GECOEAFDDDD; // 0x30
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x48
	::System::Collections::Generic::List_1<::System::UInt32>* BKHABLKPGKJ; // 0x50
	::Foundation::Coroutine::CoroutineHandle MNFPHLNNFCF; // 0x58
	::System::Boolean EGEDMMIFKFH; // 0x5C

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::UInt32>* BKHABLKPGKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + KFNHLGPHBLO__CTOR_OFFSET))(this, BKHABLKPGKJ);
	}

	::System::Void GetResult(::System::Int16 PJDJEOFHLGM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + KFNHLGPHBLO_GETRESULT_OFFSET))(this, PJDJEOFHLGM);
	}

	::Cysharp::Threading::Tasks::UniTaskStatus GetStatus(::System::Int16 PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskStatus(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + KFNHLGPHBLO_GETSTATUS_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void OnCompleted(::System::Action_1<::System::Object*>* EIECJJNGOKK, ::System::Object* BAOFJNDGGCL, ::System::Int16 PJDJEOFHLGM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Object*, ::System::Int16))((::PBYTE)hIl2Cpp + KFNHLGPHBLO_ONCOMPLETED_OFFSET))(this, EIECJJNGOKK, BAOFJNDGGCL, PJDJEOFHLGM);
	}

	::Cysharp::Threading::Tasks::UniTaskStatus UnsafeGetStatus()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + KFNHLGPHBLO_UNSAFEGETSTATUS_OFFSET))(this);
	}

	::System::Void OPOHFECMMOF(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KFNHLGPHBLO_OPOHFECMMOF_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void CGKHHJKBDJJ(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KFNHLGPHBLO_CGKHHJKBDJJ_OFFSET))(this, JKPKOLGAMFD);
	}

	::Cysharp::Threading::Tasks::UniTask AMDALFIMDNC()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + KFNHLGPHBLO_AMDALFIMDNC_OFFSET))(this);
	}

	::System::Void NAHFBKNEHBO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KFNHLGPHBLO_NAHFBKNEHBO_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void OGBPLOLOFOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFNHLGPHBLO_OGBPLOLOFOP_OFFSET))(this);
	}

	::System::Void LKDGAOMDOBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFNHLGPHBLO_LKDGAOMDOBF_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFNHLGPHBLO_CIMGJNBCKKP_OFFSET))(this);
	}
};
