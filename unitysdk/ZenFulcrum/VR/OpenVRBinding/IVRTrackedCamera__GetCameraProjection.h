#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraFrameType.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/HmdMatrix44_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAPROJECTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153A7EF0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAPROJECTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153A7FE0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAPROJECTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x153A7EB0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAPROJECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x153A7E40)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRTrackedCamera__GetCameraProjection_TypeDefinitionIndex = 56834;

	class IVRTrackedCamera__GetCameraProjection : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAPROJECTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError Invoke(::System::UInt32 A00678FE2BF60C78, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::System::Single EE40625A81A256E2, ::System::Single B76F00449C30560D, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t& F000C0CF7A6B0F59)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::Single, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAPROJECTION_INVOKE_OFFSET))(this, A00678FE2BF60C78, B6041A987B55730A, EE40625A81A256E2, B76F00449C30560D, F000C0CF7A6B0F59);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 A00678FE2BF60C78, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::System::Single EE40625A81A256E2, ::System::Single B76F00449C30560D, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t& F000C0CF7A6B0F59, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::Single, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAPROJECTION_BEGININVOKE_OFFSET))(this, A00678FE2BF60C78, B6041A987B55730A, EE40625A81A256E2, B76F00449C30560D, F000C0CF7A6B0F59, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError EndInvoke(::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t& F000C0CF7A6B0F59, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAPROJECTION_ENDINVOKE_OFFSET))(this, F000C0CF7A6B0F59, EA4F97DD668BF1E6);
		}
	};
}
