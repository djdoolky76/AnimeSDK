#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDLISTUPDATECALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13FA1A20)
#define MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDLISTUPDATECALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13FA1A80)
#define MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDLISTUPDATECALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x13FA1A10)
#define MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDLISTUPDATECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x13FA19A0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_OnFriendListUpdateCallback_TypeDefinitionIndex = 44728;

	class ConsoleDelegate_OnFriendListUpdateCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDLISTUPDATECALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDLISTUPDATECALLBACK_INVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 EA4F97DD668BF1E6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDLISTUPDATECALLBACK_BEGININVOKE_OFFSET))(this, EA4F97DD668BF1E6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_ONFRIENDLISTUPDATECALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
