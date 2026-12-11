#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/VRControllerState_t_Packed.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEPACKED_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153955E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEPACKED_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15395690)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEPACKED_INVOKE_OFFSET UNITYSDK_OFFSET(0x153955C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEPACKED__CTOR_OFFSET UNITYSDK_OFFSET(0x15395550)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int CVRSystem__GetControllerStatePacked_TypeDefinitionIndex = 56611;

	class CVRSystem__GetControllerStatePacked : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEPACKED__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::UInt32 E69A8327677ED297, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t_Packed& BBDCFBA47151E4F3, ::System::UInt32 A384DEA8E344CDA2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t_Packed&, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEPACKED_INVOKE_OFFSET))(this, E69A8327677ED297, BBDCFBA47151E4F3, A384DEA8E344CDA2);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 E69A8327677ED297, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t_Packed& BBDCFBA47151E4F3, ::System::UInt32 A384DEA8E344CDA2, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t_Packed&, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEPACKED_BEGININVOKE_OFFSET))(this, E69A8327677ED297, BBDCFBA47151E4F3, A384DEA8E344CDA2, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t_Packed& BBDCFBA47151E4F3, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t_Packed&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__GETCONTROLLERSTATEPACKED_ENDINVOKE_OFFSET))(this, BBDCFBA47151E4F3, EA4F97DD668BF1E6);
		}
	};
}
