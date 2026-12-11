#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Text { class StringBuilder; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETVULKANDEVICEEXTENSIONSREQUIRED_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1537D540)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETVULKANDEVICEEXTENSIONSREQUIRED_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1537D5D0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETVULKANDEVICEEXTENSIONSREQUIRED_INVOKE_OFFSET UNITYSDK_OFFSET(0x1537D520)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETVULKANDEVICEEXTENSIONSREQUIRED__CTOR_OFFSET UNITYSDK_OFFSET(0x1537D4B0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRCompositor__GetVulkanDeviceExtensionsRequired_TypeDefinitionIndex = 56341;

	class IVRCompositor__GetVulkanDeviceExtensionsRequired : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETVULKANDEVICEEXTENSIONSREQUIRED__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::UInt32 Invoke(::System::IntPtr F44F06EECC9BDF4A, ::System::Text::StringBuilder* E01DD270624963A1, ::System::UInt32 E0E5547741CF9519)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IntPtr, ::System::Text::StringBuilder*, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETVULKANDEVICEEXTENSIONSREQUIRED_INVOKE_OFFSET))(this, F44F06EECC9BDF4A, E01DD270624963A1, E0E5547741CF9519);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F44F06EECC9BDF4A, ::System::Text::StringBuilder* E01DD270624963A1, ::System::UInt32 E0E5547741CF9519, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::Text::StringBuilder*, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETVULKANDEVICEEXTENSIONSREQUIRED_BEGININVOKE_OFFSET))(this, F44F06EECC9BDF4A, E01DD270624963A1, E0E5547741CF9519, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::UInt32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETVULKANDEVICEEXTENSIONSREQUIRED_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
