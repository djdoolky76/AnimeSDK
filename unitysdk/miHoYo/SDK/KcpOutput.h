#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_KCPOUTPUT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x85545D0)
#define MIHOYO_SDK_KCPOUTPUT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8554730)
#define MIHOYO_SDK_KCPOUTPUT_INVOKE_OFFSET UNITYSDK_OFFSET(0x8554700)
#define MIHOYO_SDK_KCPOUTPUT__CTOR_OFFSET UNITYSDK_OFFSET(0x8554690)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int KcpOutput_TypeDefinitionIndex = 47120;

	class KcpOutput : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KCPOUTPUT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr E660328B60F6370A, ::System::Int32 E79DE4D13BA0C0E0, ::System::IntPtr E58C2E9887F4DAE8, ::System::IntPtr B4A4ADC9C7216334, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KCPOUTPUT_BEGININVOKE_OFFSET))(this, E660328B60F6370A, E79DE4D13BA0C0E0, E58C2E9887F4DAE8, B4A4ADC9C7216334, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Int32 Invoke(::System::IntPtr E660328B60F6370A, ::System::Int32 E79DE4D13BA0C0E0, ::System::IntPtr E58C2E9887F4DAE8, ::System::IntPtr B4A4ADC9C7216334)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KCPOUTPUT_INVOKE_OFFSET))(this, E660328B60F6370A, E79DE4D13BA0C0E0, E58C2E9887F4DAE8, B4A4ADC9C7216334);
		}

		::System::Int32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KCPOUTPUT_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
