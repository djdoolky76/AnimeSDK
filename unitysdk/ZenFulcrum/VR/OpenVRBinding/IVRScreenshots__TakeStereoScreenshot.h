#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRScreenshotError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__TAKESTEREOSCREENSHOT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538D950)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__TAKESTEREOSCREENSHOT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538D9C0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__TAKESTEREOSCREENSHOT_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538D930)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__TAKESTEREOSCREENSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0x1538D8B0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRScreenshots__TakeStereoScreenshot_TypeDefinitionIndex = 56490;

	class IVRScreenshots__TakeStereoScreenshot : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__TAKESTEREOSCREENSHOT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError Invoke(::System::UInt32& B2F2A81B74488E21, ::System::String* F63C8540CB2E761C, ::System::String* F0826C7EB79F4286)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError(*)(::PVOID, ::System::UInt32&, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__TAKESTEREOSCREENSHOT_INVOKE_OFFSET))(this, B2F2A81B74488E21, F63C8540CB2E761C, F0826C7EB79F4286);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32& B2F2A81B74488E21, ::System::String* F63C8540CB2E761C, ::System::String* F0826C7EB79F4286, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32&, ::System::String*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__TAKESTEREOSCREENSHOT_BEGININVOKE_OFFSET))(this, B2F2A81B74488E21, F63C8540CB2E761C, F0826C7EB79F4286, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError EndInvoke(::System::UInt32& B2F2A81B74488E21, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError(*)(::PVOID, ::System::UInt32&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS__TAKESTEREOSCREENSHOT_ENDINVOKE_OFFSET))(this, B2F2A81B74488E21, EA4F97DD668BF1E6);
		}
	};
}
