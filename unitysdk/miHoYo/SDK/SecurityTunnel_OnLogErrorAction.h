#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_SECURITYTUNNEL_ONLOGERRORACTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8467FF0)
#define MIHOYO_SDK_SECURITYTUNNEL_ONLOGERRORACTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8468010)
#define MIHOYO_SDK_SECURITYTUNNEL_ONLOGERRORACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x8467FE0)
#define MIHOYO_SDK_SECURITYTUNNEL_ONLOGERRORACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x8467F70)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SecurityTunnel_OnLogErrorAction_TypeDefinitionIndex = 46486;

	class SecurityTunnel_OnLogErrorAction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONLOGERRORACTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* F09C4FCB7F1F4F7F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONLOGERRORACTION_INVOKE_OFFSET))(this, F09C4FCB7F1F4F7F);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* F09C4FCB7F1F4F7F, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONLOGERRORACTION_BEGININVOKE_OFFSET))(this, F09C4FCB7F1F4F7F, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONLOGERRORACTION_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
