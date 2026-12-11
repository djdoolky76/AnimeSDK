#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MiHoYo::SDK::PC::OS { class DiscordPresenceExtension; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13FD5450)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13FD5510)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x13FD5410)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x13FD53A0)

namespace MiHoYo::SDK::Windows::OS::Channel
{
	inline static constexpr unsigned int DiscordManager_DiscordFetchResultCallback_TypeDefinitionIndex = 44808;

	class DiscordManager_DiscordFetchResultCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Boolean F97DAC604283E2A0, ::System::String* B147425216D93239, ::System::Int32 B9A36353DE266506, ::System::Int64 E69BBEE6EEF980DE, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* A9EE0B7B069E246A, ::System::String* F68E5E60C2875AD4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Int32, ::System::Int64, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_INVOKE_OFFSET))(this, F97DAC604283E2A0, B147425216D93239, B9A36353DE266506, E69BBEE6EEF980DE, A9EE0B7B069E246A, F68E5E60C2875AD4);
		}

		::System::IAsyncResult* BeginInvoke(::System::Boolean F97DAC604283E2A0, ::System::String* B147425216D93239, ::System::Int32 B9A36353DE266506, ::System::Int64 E69BBEE6EEF980DE, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* A9EE0B7B069E246A, ::System::String* F68E5E60C2875AD4, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Int32, ::System::Int64, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_BEGININVOKE_OFFSET))(this, F97DAC604283E2A0, B147425216D93239, B9A36353DE266506, E69BBEE6EEF980DE, A9EE0B7B069E246A, F68E5E60C2875AD4, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
