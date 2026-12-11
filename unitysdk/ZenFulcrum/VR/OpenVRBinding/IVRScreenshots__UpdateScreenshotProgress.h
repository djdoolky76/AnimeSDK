#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRScreenshotError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__UPDATESCREENSHOTPROGRESS_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538D800)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__UPDATESCREENSHOTPROGRESS_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538D880)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__UPDATESCREENSHOTPROGRESS_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538D7F0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__UPDATESCREENSHOTPROGRESS__CTOR_OFFSET UNITYSDK_OFFSET(0x1538D780)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRScreenshots__UpdateScreenshotProgress_TypeDefinitionIndex = 56489;

	class IVRScreenshots__UpdateScreenshotProgress : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__UPDATESCREENSHOTPROGRESS__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError Invoke(::System::UInt32 BA26E016E052B71A, ::System::Single B9C4C49D6890A2E2)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__UPDATESCREENSHOTPROGRESS_INVOKE_OFFSET))(this, BA26E016E052B71A, B9C4C49D6890A2E2);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 BA26E016E052B71A, ::System::Single B9C4C49D6890A2E2, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__UPDATESCREENSHOTPROGRESS_BEGININVOKE_OFFSET))(this, BA26E016E052B71A, B9C4C49D6890A2E2, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__UPDATESCREENSHOTPROGRESS_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
