#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_BROADCASTMODULE_BROADCASTPRELOADCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB62CBA0)
#define MIHOYO_HYG_BROADCASTMODULE_BROADCASTPRELOADCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB62CC00)
#define MIHOYO_HYG_BROADCASTMODULE_BROADCASTPRELOADCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0xB62CB90)
#define MIHOYO_HYG_BROADCASTMODULE_BROADCASTPRELOADCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB62CB20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BroadcastModule_BroadcastPreloadCallback_TypeDefinitionIndex = 8259;

	class BroadcastModule_BroadcastPreloadCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_BROADCASTPRELOADCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Boolean AFAC9338A31F03CF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_BROADCASTPRELOADCALLBACK_INVOKE_OFFSET))(this, AFAC9338A31F03CF);
		}

		::System::IAsyncResult* BeginInvoke(::System::Boolean AFAC9338A31F03CF, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_BROADCASTPRELOADCALLBACK_BEGININVOKE_OFFSET))(this, AFAC9338A31F03CF, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_BROADCASTPRELOADCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
