#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDINVITATIONNOTIFYCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13FA1370)
#define MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDINVITATIONNOTIFYCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13FA13E0)
#define MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDINVITATIONNOTIFYCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x13FA1360)
#define MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDINVITATIONNOTIFYCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x13FA12F0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_OnFriendInvitationNotifyCallback_TypeDefinitionIndex = 44720;

	class ConsoleDelegate_OnFriendInvitationNotifyCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDINVITATIONNOTIFYCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32 EA4F97DD668BF1E6, ::System::String* A75578962033A1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDINVITATIONNOTIFYCALLBACK_INVOKE_OFFSET))(this, EA4F97DD668BF1E6, A75578962033A1D2);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 EA4F97DD668BF1E6, ::System::String* A75578962033A1D2, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDINVITATIONNOTIFYCALLBACK_BEGININVOKE_OFFSET))(this, EA4F97DD668BF1E6, A75578962033A1D2, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDINVITATIONNOTIFYCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
