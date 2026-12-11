#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRCompositorError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/TrackedDevicePose_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETLASTPOSEFORTRACKEDDEVICEINDEX_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1537B1F0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETLASTPOSEFORTRACKEDDEVICEINDEX_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1537B2B0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETLASTPOSEFORTRACKEDDEVICEINDEX_INVOKE_OFFSET UNITYSDK_OFFSET(0x1537B1D0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETLASTPOSEFORTRACKEDDEVICEINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x1537B160)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRCompositor__GetLastPoseForTrackedDeviceIndex_TypeDefinitionIndex = 56305;

	class IVRCompositor__GetLastPoseForTrackedDeviceIndex : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETLASTPOSEFORTRACKEDDEVICEINDEX__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError Invoke(::System::UInt32 ED7286E7ACFF05E3, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& E46450BCEBB6D4EB, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& B798A1B1CEC59739)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETLASTPOSEFORTRACKEDDEVICEINDEX_INVOKE_OFFSET))(this, ED7286E7ACFF05E3, E46450BCEBB6D4EB, B798A1B1CEC59739);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 ED7286E7ACFF05E3, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& E46450BCEBB6D4EB, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& B798A1B1CEC59739, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETLASTPOSEFORTRACKEDDEVICEINDEX_BEGININVOKE_OFFSET))(this, ED7286E7ACFF05E3, E46450BCEBB6D4EB, B798A1B1CEC59739, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError EndInvoke(::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& E46450BCEBB6D4EB, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& B798A1B1CEC59739, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETLASTPOSEFORTRACKEDDEVICEINDEX_ENDINVOKE_OFFSET))(this, E46450BCEBB6D4EB, B798A1B1CEC59739, EA4F97DD668BF1E6);
		}
	};
}
