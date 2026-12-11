#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOURLUSAGECALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8377FD0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOURLUSAGECALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8378040)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOURLUSAGECALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x8377FC0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOURLUSAGECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x8377F50)

namespace MiHoYo::SDK::MTR
{
	inline static constexpr unsigned int MiHoYoMTRInterface_MiHoYoUrlUsageCallback_TypeDefinitionIndex = 45815;

	class MiHoYoMTRInterface_MiHoYoUrlUsageCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOURLUSAGECALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32 AAADF3D760A2D89A, ::System::String* AE9E19CE2D4731D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOURLUSAGECALLBACK_INVOKE_OFFSET))(this, AAADF3D760A2D89A, AE9E19CE2D4731D6);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 AAADF3D760A2D89A, ::System::String* AE9E19CE2D4731D6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOURLUSAGECALLBACK_BEGININVOKE_OFFSET))(this, AAADF3D760A2D89A, AE9E19CE2D4731D6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOURLUSAGECALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
