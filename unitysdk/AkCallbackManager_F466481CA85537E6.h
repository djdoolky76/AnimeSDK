#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkMonitorErrorCode.h"
#include "unitysdk/AkMonitorErrorLevel.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define AKCALLBACKMANAGER_F466481CA85537E6_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x61093E0)
#define AKCALLBACKMANAGER_F466481CA85537E6_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x61094C0)
#define AKCALLBACKMANAGER_F466481CA85537E6_INVOKE_OFFSET UNITYSDK_OFFSET(0x61093B0)
#define AKCALLBACKMANAGER_F466481CA85537E6__CTOR_OFFSET UNITYSDK_OFFSET(0x6109340)

inline static constexpr unsigned int AkCallbackManager_F466481CA85537E6_TypeDefinitionIndex = 55823;

class AkCallbackManager_F466481CA85537E6 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_F466481CA85537E6__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::AkMonitorErrorCode E4B23939490C1BAF, ::AkMonitorErrorLevel B0A38EFBE8A46124, ::System::UInt32 EAABEFCE21A34712, ::System::UInt64 F3545290DCF38408, ::System::String* ED43B5087293CD70)
	{
		return ((::System::Void(*)(::PVOID, ::AkMonitorErrorCode, ::AkMonitorErrorLevel, ::System::UInt32, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_F466481CA85537E6_INVOKE_OFFSET))(this, E4B23939490C1BAF, B0A38EFBE8A46124, EAABEFCE21A34712, F3545290DCF38408, ED43B5087293CD70);
	}

	::System::IAsyncResult* BeginInvoke(::AkMonitorErrorCode E4B23939490C1BAF, ::AkMonitorErrorLevel B0A38EFBE8A46124, ::System::UInt32 EAABEFCE21A34712, ::System::UInt64 F3545290DCF38408, ::System::String* ED43B5087293CD70, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::AkMonitorErrorCode, ::AkMonitorErrorLevel, ::System::UInt32, ::System::UInt64, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_F466481CA85537E6_BEGININVOKE_OFFSET))(this, E4B23939490C1BAF, B0A38EFBE8A46124, EAABEFCE21A34712, F3545290DCF38408, ED43B5087293CD70, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_F466481CA85537E6_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
