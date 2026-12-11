#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_SDKDELEGATE_GETDRIVETOTALFREESPACEDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13DAF570)
#define MIHOYO_SDK_SDKDELEGATE_GETDRIVETOTALFREESPACEDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13DAF590)
#define MIHOYO_SDK_SDKDELEGATE_GETDRIVETOTALFREESPACEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13DAF560)
#define MIHOYO_SDK_SDKDELEGATE_GETDRIVETOTALFREESPACEDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13DAF4F0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SDKDelegate_GetDriveTotalFreeSpaceDelegate_TypeDefinitionIndex = 43670;

	class SDKDelegate_GetDriveTotalFreeSpaceDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_GETDRIVETOTALFREESPACEDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Double Invoke(::System::String* F2605F39A7679E21)
		{
			return ((::System::Double(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_GETDRIVETOTALFREESPACEDELEGATE_INVOKE_OFFSET))(this, F2605F39A7679E21);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* F2605F39A7679E21, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_GETDRIVETOTALFREESPACEDELEGATE_BEGININVOKE_OFFSET))(this, F2605F39A7679E21, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Double EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Double(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_GETDRIVETOTALFREESPACEDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
