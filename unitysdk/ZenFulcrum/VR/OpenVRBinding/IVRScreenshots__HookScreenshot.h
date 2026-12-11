#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRScreenshotError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRScreenshotType.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__HOOKSCREENSHOT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538D3E0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__HOOKSCREENSHOT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538D440)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__HOOKSCREENSHOT_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538D3D0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__HOOKSCREENSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0x1538D350)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRScreenshots__HookScreenshot_TypeDefinitionIndex = 56486;

	class IVRScreenshots__HookScreenshot : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__HOOKSCREENSHOT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError Invoke(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>* FB7EF33CEA543CEC, ::System::Int32 A52C300D59519344)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError(*)(::PVOID, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>*, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__HOOKSCREENSHOT_INVOKE_OFFSET))(this, FB7EF33CEA543CEC, A52C300D59519344);
		}

		::System::IAsyncResult* BeginInvoke(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>* FB7EF33CEA543CEC, ::System::Int32 A52C300D59519344, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__HOOKSCREENSHOT_BEGININVOKE_OFFSET))(this, FB7EF33CEA543CEC, A52C300D59519344, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__HOOKSCREENSHOT_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
