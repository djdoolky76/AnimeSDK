#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_WIN_WEGAMEMANAGER_WEGAMEANTIADDICTIONDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13DFC2A0)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_WEGAMEANTIADDICTIONDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13DFC2C0)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_WEGAMEANTIADDICTIONDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13DFC290)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_WEGAMEANTIADDICTIONDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13DFC220)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int WeGameManager_WeGameAntiAddictionDelegate_TypeDefinitionIndex = 43797;

	class WeGameManager_WeGameAntiAddictionDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_WEGAMEMANAGER_WEGAMEANTIADDICTIONDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* EE796DED5AB247FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_WEGAMEMANAGER_WEGAMEANTIADDICTIONDELEGATE_INVOKE_OFFSET))(this, EE796DED5AB247FA);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* EE796DED5AB247FA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_WEGAMEMANAGER_WEGAMEANTIADDICTIONDELEGATE_BEGININVOKE_OFFSET))(this, EE796DED5AB247FA, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_WEGAMEMANAGER_WEGAMEANTIADDICTIONDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
