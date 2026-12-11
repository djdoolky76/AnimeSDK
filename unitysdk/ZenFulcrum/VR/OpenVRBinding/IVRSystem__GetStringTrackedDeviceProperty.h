#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/ETrackedDeviceProperty.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/ETrackedPropertyError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Text { class StringBuilder; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSTRINGTRACKEDDEVICEPROPERTY_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15385720)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSTRINGTRACKEDDEVICEPROPERTY_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15385810)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSTRINGTRACKEDDEVICEPROPERTY_INVOKE_OFFSET UNITYSDK_OFFSET(0x153856E0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSTRINGTRACKEDDEVICEPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x15385670)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__GetStringTrackedDeviceProperty_TypeDefinitionIndex = 56380;

	class IVRSystem__GetStringTrackedDeviceProperty : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSTRINGTRACKEDDEVICEPROPERTY__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::UInt32 Invoke(::System::UInt32 ED7286E7ACFF05E3, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty E1266DED78409A6E, ::System::Text::StringBuilder* E01DD270624963A1, ::System::UInt32 E0E5547741CF9519, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError& B6EAFF8D05ACBF73)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSTRINGTRACKEDDEVICEPROPERTY_INVOKE_OFFSET))(this, ED7286E7ACFF05E3, E1266DED78409A6E, E01DD270624963A1, E0E5547741CF9519, B6EAFF8D05ACBF73);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 ED7286E7ACFF05E3, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty E1266DED78409A6E, ::System::Text::StringBuilder* E01DD270624963A1, ::System::UInt32 E0E5547741CF9519, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError& B6EAFF8D05ACBF73, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSTRINGTRACKEDDEVICEPROPERTY_BEGININVOKE_OFFSET))(this, ED7286E7ACFF05E3, E1266DED78409A6E, E01DD270624963A1, E0E5547741CF9519, B6EAFF8D05ACBF73, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::UInt32 EndInvoke(::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError& B6EAFF8D05ACBF73, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::UInt32(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSTRINGTRACKEDDEVICEPROPERTY_ENDINVOKE_OFFSET))(this, B6EAFF8D05ACBF73, EA4F97DD668BF1E6);
		}
	};
}
