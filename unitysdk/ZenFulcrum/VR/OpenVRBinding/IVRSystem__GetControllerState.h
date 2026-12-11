#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/VRControllerState_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETCONTROLLERSTATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15385F60)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETCONTROLLERSTATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15386010)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETCONTROLLERSTATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x15385F40)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETCONTROLLERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x15385ED0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__GetControllerState_TypeDefinitionIndex = 56386;

	class IVRSystem__GetControllerState : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETCONTROLLERSTATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::UInt32 E69A8327677ED297, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t& BBDCFBA47151E4F3, ::System::UInt32 A384DEA8E344CDA2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t&, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETCONTROLLERSTATE_INVOKE_OFFSET))(this, E69A8327677ED297, BBDCFBA47151E4F3, A384DEA8E344CDA2);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 E69A8327677ED297, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t& BBDCFBA47151E4F3, ::System::UInt32 A384DEA8E344CDA2, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t&, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETCONTROLLERSTATE_BEGININVOKE_OFFSET))(this, E69A8327677ED297, BBDCFBA47151E4F3, A384DEA8E344CDA2, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t& BBDCFBA47151E4F3, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETCONTROLLERSTATE_ENDINVOKE_OFFSET))(this, BBDCFBA47151E4F3, EA4F97DD668BF1E6);
		}
	};
}
