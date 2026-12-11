#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRScreenshotError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRScreenshotType.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__GETSCREENSHOTPROPERTYTYPE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538D4F0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__GETSCREENSHOTPROPERTYTYPE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538D580)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__GETSCREENSHOTPROPERTYTYPE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538D4E0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__GETSCREENSHOTPROPERTYTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1538D470)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRScreenshots__GetScreenshotPropertyType_TypeDefinitionIndex = 56487;

	class IVRScreenshots__GetScreenshotPropertyType : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__GETSCREENSHOTPROPERTYTYPE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType Invoke(::System::UInt32 BA26E016E052B71A, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError& B6EAFF8D05ACBF73)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__GETSCREENSHOTPROPERTYTYPE_INVOKE_OFFSET))(this, BA26E016E052B71A, B6EAFF8D05ACBF73);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 BA26E016E052B71A, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError& B6EAFF8D05ACBF73, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__GETSCREENSHOTPROPERTYTYPE_BEGININVOKE_OFFSET))(this, BA26E016E052B71A, B6EAFF8D05ACBF73, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType EndInvoke(::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError& B6EAFF8D05ACBF73, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__GETSCREENSHOTPROPERTYTYPE_ENDINVOKE_OFFSET))(this, B6EAFF8D05ACBF73, EA4F97DD668BF1E6);
		}
	};
}
