#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JankScreenshotCapture; }
namespace UnityEngine { class WaitForEndOfFrame; }

#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CAPTURELOOP_D__34_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x851B270)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CAPTURELOOP_D__34_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x851B850)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CAPTURELOOP_D__34_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x851B890)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CAPTURELOOP_D__34_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x851B860)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CAPTURELOOP_D__34_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x851B260)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CAPTURELOOP_D__34__CTOR_OFFSET UNITYSDK_OFFSET(0x851A7C0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int JankScreenshotCapture__CaptureLoop_d__34_TypeDefinitionIndex = 46888;

	class JankScreenshotCapture__CaptureLoop_d__34 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::MiHoYo::SDK::JankScreenshotCapture* __4__this; // 0x18
		::UnityEngine::WaitForEndOfFrame* _waitEOF_5__2; // 0x20
		::System::Int32 __1__state; // 0x28

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CAPTURELOOP_D__34__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CAPTURELOOP_D__34_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CAPTURELOOP_D__34_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CAPTURELOOP_D__34_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CAPTURELOOP_D__34_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CAPTURELOOP_D__34_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
