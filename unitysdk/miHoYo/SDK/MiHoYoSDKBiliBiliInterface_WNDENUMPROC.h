#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_WNDENUMPROC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8539460)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_WNDENUMPROC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x85394E0)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_WNDENUMPROC_INVOKE_OFFSET UNITYSDK_OFFSET(0x8539450)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_WNDENUMPROC__CTOR_OFFSET UNITYSDK_OFFSET(0x85393E0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int MiHoYoSDKBiliBiliInterface_WNDENUMPROC_TypeDefinitionIndex = 47049;

	class MiHoYoSDKBiliBiliInterface_WNDENUMPROC : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_WNDENUMPROC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::IntPtr A0209991B62AF00E, ::System::UInt32 E3AA9138CFC8ACEF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_WNDENUMPROC_INVOKE_OFFSET))(this, A0209991B62AF00E, E3AA9138CFC8ACEF);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr A0209991B62AF00E, ::System::UInt32 E3AA9138CFC8ACEF, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_WNDENUMPROC_BEGININVOKE_OFFSET))(this, A0209991B62AF00E, E3AA9138CFC8ACEF, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_WNDENUMPROC_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
