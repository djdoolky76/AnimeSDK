#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_CONSOLEDELEGATE_ISFREECOMMUNICATIONAVAILABLEDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1F05A840)
#define MIHOYO_SDK_CONSOLEDELEGATE_ISFREECOMMUNICATIONAVAILABLEDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1F05A870)
#define MIHOYO_SDK_CONSOLEDELEGATE_ISFREECOMMUNICATIONAVAILABLEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1F05A5A0)
#define MIHOYO_SDK_CONSOLEDELEGATE_ISFREECOMMUNICATIONAVAILABLEDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F05A590)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_IsFreeCommunicationAvailableDelegate_TypeDefinitionIndex = 19520;

	class ConsoleDelegate_IsFreeCommunicationAvailableDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* object, ::System::IntPtr method)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_ISFREECOMMUNICATIONAVAILABLEDELEGATE__CTOR_OFFSET))(this, object, method);
		}

		::System::Boolean Invoke()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_ISFREECOMMUNICATIONAVAILABLEDELEGATE_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* callback, ::System::Object* object)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_ISFREECOMMUNICATIONAVAILABLEDELEGATE_BEGININVOKE_OFFSET))(this, callback, object);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* result)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_ISFREECOMMUNICATIONAVAILABLEDELEGATE_ENDINVOKE_OFFSET))(this, result);
		}
	};
}
