#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/ETrackingUniverseOrigin.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/TrackedDevicePose_t.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/VRControllerState_t_Packed.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEWITHPOSEPACKED_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15395770)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEWITHPOSEPACKED_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15395860)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEWITHPOSEPACKED_INVOKE_OFFSET UNITYSDK_OFFSET(0x15395730)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEWITHPOSEPACKED__CTOR_OFFSET UNITYSDK_OFFSET(0x153956C0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int CVRSystem__GetControllerStateWithPosePacked_TypeDefinitionIndex = 56613;

	class CVRSystem__GetControllerStateWithPosePacked : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEWITHPOSEPACKED__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin E42D6D5E450FF76B, ::System::UInt32 E69A8327677ED297, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t_Packed& BBDCFBA47151E4F3, ::System::UInt32 A384DEA8E344CDA2, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& BBC9AE38781BE9A1)
		{
			return ((::System::Boolean(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t_Packed&, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEWITHPOSEPACKED_INVOKE_OFFSET))(this, E42D6D5E450FF76B, E69A8327677ED297, BBDCFBA47151E4F3, A384DEA8E344CDA2, BBC9AE38781BE9A1);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin E42D6D5E450FF76B, ::System::UInt32 E69A8327677ED297, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t_Packed& BBDCFBA47151E4F3, ::System::UInt32 A384DEA8E344CDA2, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& BBC9AE38781BE9A1, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t_Packed&, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEWITHPOSEPACKED_BEGININVOKE_OFFSET))(this, E42D6D5E450FF76B, E69A8327677ED297, BBDCFBA47151E4F3, A384DEA8E344CDA2, BBC9AE38781BE9A1, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t_Packed& BBDCFBA47151E4F3, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& BBC9AE38781BE9A1, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t_Packed&, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEWITHPOSEPACKED_ENDINVOKE_OFFSET))(this, BBDCFBA47151E4F3, BBC9AE38781BE9A1, EA4F97DD668BF1E6);
		}
	};
}
