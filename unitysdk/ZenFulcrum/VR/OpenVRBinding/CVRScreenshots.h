#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRScreenshotError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRScreenshotPropertyFilenames.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRScreenshotType.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/IVRScreenshots.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_GETSCREENSHOTPROPERTYFILENAME_OFFSET UNITYSDK_OFFSET(0x1538DBD0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_GETSCREENSHOTPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x1538DC40)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_HOOKSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x1538DB90)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_REQUESTSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x1538DCB0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_SUBMITSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x1538DC70)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_TAKESTEREOSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x1538DCF0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_UPDATESCREENSHOTPROGRESS_OFFSET UNITYSDK_OFFSET(0x1538DC10)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS__CTOR_OFFSET UNITYSDK_OFFSET(0x15375720)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int CVRScreenshots_TypeDefinitionIndex = 56501;

	class CVRScreenshots : public ::System::Object
	{
	public:
		::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots FnTable; // 0x10

		::System::Void _ctor(::System::IntPtr B41A70521D5CDEBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS__CTOR_OFFSET))(this, B41A70521D5CDEBA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError HookScreenshot(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>* FB7EF33CEA543CEC)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError(*)(::PVOID, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_HOOKSCREENSHOT_OFFSET))(this, FB7EF33CEA543CEC);
		}

		::System::UInt32 GetScreenshotPropertyFilename(::System::UInt32 BA26E016E052B71A, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotPropertyFilenames F955AD0893DFD1D4, ::System::Text::StringBuilder* A7711920FB1FB522, ::System::UInt32 A944AB26C27EC114, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError& B6EAFF8D05ACBF73)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotPropertyFilenames, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_GETSCREENSHOTPROPERTYFILENAME_OFFSET))(this, BA26E016E052B71A, F955AD0893DFD1D4, A7711920FB1FB522, A944AB26C27EC114, B6EAFF8D05ACBF73);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError UpdateScreenshotProgress(::System::UInt32 BA26E016E052B71A, ::System::Single B9C4C49D6890A2E2)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_UPDATESCREENSHOTPROGRESS_OFFSET))(this, BA26E016E052B71A, B9C4C49D6890A2E2);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType GetScreenshotPropertyType(::System::UInt32 BA26E016E052B71A, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError& B6EAFF8D05ACBF73)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_GETSCREENSHOTPROPERTYTYPE_OFFSET))(this, BA26E016E052B71A, B6EAFF8D05ACBF73);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError SubmitScreenshot(::System::UInt32 BA26E016E052B71A, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType F001312809ED3B48, ::System::String* AD0347E2AC30BBA4, ::System::String* B5E13F5FC3B42DDB)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_SUBMITSCREENSHOT_OFFSET))(this, BA26E016E052B71A, F001312809ED3B48, AD0347E2AC30BBA4, B5E13F5FC3B42DDB);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError RequestScreenshot(::System::UInt32& B2F2A81B74488E21, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType F001312809ED3B48, ::System::String* F63C8540CB2E761C, ::System::String* F0826C7EB79F4286)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError(*)(::PVOID, ::System::UInt32&, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_REQUESTSCREENSHOT_OFFSET))(this, B2F2A81B74488E21, F001312809ED3B48, F63C8540CB2E761C, F0826C7EB79F4286);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError TakeStereoScreenshot(::System::UInt32& B2F2A81B74488E21, ::System::String* F63C8540CB2E761C, ::System::String* F0826C7EB79F4286)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError(*)(::PVOID, ::System::UInt32&, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_TAKESTEREOSCREENSHOT_OFFSET))(this, B2F2A81B74488E21, F63C8540CB2E761C, F0826C7EB79F4286);
		}
	};
}
