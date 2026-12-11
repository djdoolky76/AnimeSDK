#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/RenderModel_ComponentState_t.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/RenderModel_ControllerMode_State_t.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/VRControllerState_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTSTATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538F7F0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTSTATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538F8D0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTSTATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538F7C0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1538F740)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRRenderModels__GetComponentState_TypeDefinitionIndex = 56536;

	class IVRRenderModels__GetComponentState : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTSTATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::String* E2ACAF96169F75AF, ::System::String* BB77D5FBD32C6C5A, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t& BBDCFBA47151E4F3, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ControllerMode_State_t& BBA3C2B775C6FD65, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ComponentState_t& F6A128596687092A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t&, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ControllerMode_State_t&, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ComponentState_t&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTSTATE_INVOKE_OFFSET))(this, E2ACAF96169F75AF, BB77D5FBD32C6C5A, BBDCFBA47151E4F3, BBA3C2B775C6FD65, F6A128596687092A);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* E2ACAF96169F75AF, ::System::String* BB77D5FBD32C6C5A, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t& BBDCFBA47151E4F3, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ControllerMode_State_t& BBA3C2B775C6FD65, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ComponentState_t& F6A128596687092A, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t&, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ControllerMode_State_t&, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ComponentState_t&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTSTATE_BEGININVOKE_OFFSET))(this, E2ACAF96169F75AF, BB77D5FBD32C6C5A, BBDCFBA47151E4F3, BBA3C2B775C6FD65, F6A128596687092A, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t& BBDCFBA47151E4F3, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ControllerMode_State_t& BBA3C2B775C6FD65, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ComponentState_t& F6A128596687092A, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t&, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ControllerMode_State_t&, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ComponentState_t&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTSTATE_ENDINVOKE_OFFSET))(this, BBDCFBA47151E4F3, BBA3C2B775C6FD65, F6A128596687092A, EA4F97DD668BF1E6);
		}
	};
}
