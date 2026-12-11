#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/ETrackedDeviceProperty.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/ETrackedPropertyError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETFLOATTRACKEDDEVICEPROPERTY_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15385100)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETFLOATTRACKEDDEVICEPROPERTY_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153851B0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETFLOATTRACKEDDEVICEPROPERTY_INVOKE_OFFSET UNITYSDK_OFFSET(0x153850E0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETFLOATTRACKEDDEVICEPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x15385070)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__GetFloatTrackedDeviceProperty_TypeDefinitionIndex = 56376;

	class IVRSystem__GetFloatTrackedDeviceProperty : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETFLOATTRACKEDDEVICEPROPERTY__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Single Invoke(::System::UInt32 ED7286E7ACFF05E3, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty E1266DED78409A6E, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError& B6EAFF8D05ACBF73)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETFLOATTRACKEDDEVICEPROPERTY_INVOKE_OFFSET))(this, ED7286E7ACFF05E3, E1266DED78409A6E, B6EAFF8D05ACBF73);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 ED7286E7ACFF05E3, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty E1266DED78409A6E, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError& B6EAFF8D05ACBF73, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETFLOATTRACKEDDEVICEPROPERTY_BEGININVOKE_OFFSET))(this, ED7286E7ACFF05E3, E1266DED78409A6E, B6EAFF8D05ACBF73, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Single EndInvoke(::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError& B6EAFF8D05ACBF73, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Single(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETFLOATTRACKEDDEVICEPROPERTY_ENDINVOKE_OFFSET))(this, B6EAFF8D05ACBF73, EA4F97DD668BF1E6);
		}
	};
}
