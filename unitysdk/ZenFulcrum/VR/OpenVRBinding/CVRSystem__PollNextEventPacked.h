#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/VREvent_t_Packed.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__POLLNEXTEVENTPACKED_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15395490)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__POLLNEXTEVENTPACKED_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15395520)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__POLLNEXTEVENTPACKED_INVOKE_OFFSET UNITYSDK_OFFSET(0x15395480)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__POLLNEXTEVENTPACKED__CTOR_OFFSET UNITYSDK_OFFSET(0x15395400)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int CVRSystem__PollNextEventPacked_TypeDefinitionIndex = 56609;

	class CVRSystem__PollNextEventPacked : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__POLLNEXTEVENTPACKED__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed& E604FF5FF2BA0E78, ::System::UInt32 BF31EFB0232C2A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed&, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__POLLNEXTEVENTPACKED_INVOKE_OFFSET))(this, E604FF5FF2BA0E78, BF31EFB0232C2A5B);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed& E604FF5FF2BA0E78, ::System::UInt32 BF31EFB0232C2A5B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed&, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__POLLNEXTEVENTPACKED_BEGININVOKE_OFFSET))(this, E604FF5FF2BA0E78, BF31EFB0232C2A5B, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed& E604FF5FF2BA0E78, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM__POLLNEXTEVENTPACKED_ENDINVOKE_OFFSET))(this, E604FF5FF2BA0E78, EA4F97DD668BF1E6);
		}
	};
}
