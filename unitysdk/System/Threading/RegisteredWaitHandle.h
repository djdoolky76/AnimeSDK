#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MarshalByRefObject.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class Object; }
namespace System::Threading { class ManualResetEvent; }
namespace System::Threading { class WaitHandle; }
namespace System::Threading { class WaitOrTimerCallback; }

#define SYSTEM_THREADING_REGISTEREDWAITHANDLE_DOCALLBACK_OFFSET UNITYSDK_OFFSET(0x1418B140)
#define SYSTEM_THREADING_REGISTEREDWAITHANDLE_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1418AFA0)
#define SYSTEM_THREADING_REGISTEREDWAITHANDLE_WAIT_OFFSET UNITYSDK_OFFSET(0x1418A810)
#define SYSTEM_THREADING_REGISTEREDWAITHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1418AF30)

namespace System::Threading
{
	inline static constexpr unsigned int RegisteredWaitHandle_TypeDefinitionIndex = 41921;

	class RegisteredWaitHandle : public ::System::MarshalByRefObject
	{
	public:
		::System::Threading::ManualResetEvent* _cancelEvent; // 0x18
		::System::Object* _state; // 0x20
		::System::Threading::WaitHandle* _finalEvent; // 0x28
		::System::Threading::WaitOrTimerCallback* _callback; // 0x30
		::System::Threading::WaitHandle* _waitObject; // 0x38
		::System::Boolean _unregistered; // 0x40
		::System::Boolean _executeOnlyOnce; // 0x41
		::System::Byte _padding0[0x2];
		::System::Int32 _callsInProcess; // 0x44
		::System::TimeSpan _timeout; // 0x48

		::System::Void _ctor(::System::Threading::WaitHandle* A4BB6678B76C2BAD, ::System::Threading::WaitOrTimerCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81, ::System::TimeSpan BF5A6931772DE230, ::System::Boolean B493F64291027FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::WaitHandle*, ::System::Threading::WaitOrTimerCallback*, ::System::Object*, ::System::TimeSpan, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_REGISTEREDWAITHANDLE__CTOR_OFFSET))(this, A4BB6678B76C2BAD, B3D271288425E9AB, E4A1E691C4AF0F81, BF5A6931772DE230, B493F64291027FC4);
		}

		::System::Void Wait(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_REGISTEREDWAITHANDLE_WAIT_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Boolean Unregister(::System::Threading::WaitHandle* A4BB6678B76C2BAD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::WaitHandle*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_REGISTEREDWAITHANDLE_UNREGISTER_OFFSET))(this, A4BB6678B76C2BAD);
		}

		::System::Void DoCallBack(::System::Object* FF15343DD900B4D5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_REGISTEREDWAITHANDLE_DOCALLBACK_OFFSET))(this, FF15343DD900B4D5);
		}
	};
}
