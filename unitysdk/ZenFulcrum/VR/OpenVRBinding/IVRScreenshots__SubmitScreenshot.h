#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRScreenshotError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRScreenshotType.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__SUBMITSCREENSHOT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538DA90)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__SUBMITSCREENSHOT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538DB40)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__SUBMITSCREENSHOT_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538DA60)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__SUBMITSCREENSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0x1538D9F0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRScreenshots__SubmitScreenshot_TypeDefinitionIndex = 56491;

	class IVRScreenshots__SubmitScreenshot : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__SUBMITSCREENSHOT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError Invoke(::System::UInt32 BA26E016E052B71A, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType F001312809ED3B48, ::System::String* AD0347E2AC30BBA4, ::System::String* B5E13F5FC3B42DDB)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__SUBMITSCREENSHOT_INVOKE_OFFSET))(this, BA26E016E052B71A, F001312809ED3B48, AD0347E2AC30BBA4, B5E13F5FC3B42DDB);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 BA26E016E052B71A, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType F001312809ED3B48, ::System::String* AD0347E2AC30BBA4, ::System::String* B5E13F5FC3B42DDB, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType, ::System::String*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__SUBMITSCREENSHOT_BEGININVOKE_OFFSET))(this, BA26E016E052B71A, F001312809ED3B48, AD0347E2AC30BBA4, B5E13F5FC3B42DDB, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__SUBMITSCREENSHOT_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
