#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_MESSAGEHANDLER_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x140FA3F0)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_MESSAGEHANDLER_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x140FA410)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_MESSAGEHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x140FA3E0)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_MESSAGEHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x140FA370)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int AccountPlatformPlugin_MessageHandler_TypeDefinitionIndex = 45564;

	class AccountPlatformPlugin_MessageHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_MESSAGEHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* E312B6063089B3B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_MESSAGEHANDLER_INVOKE_OFFSET))(this, E312B6063089B3B9);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* E312B6063089B3B9, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_MESSAGEHANDLER_BEGININVOKE_OFFSET))(this, E312B6063089B3B9, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_MESSAGEHANDLER_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
