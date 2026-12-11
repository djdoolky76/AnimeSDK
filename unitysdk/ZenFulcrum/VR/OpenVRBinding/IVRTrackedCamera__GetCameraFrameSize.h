#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraFrameType.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAFRAMESIZE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153A7B50)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAFRAMESIZE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153A7C50)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAFRAMESIZE_INVOKE_OFFSET UNITYSDK_OFFSET(0x153A7B20)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAFRAMESIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x153A7AB0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRTrackedCamera__GetCameraFrameSize_TypeDefinitionIndex = 56832;

	class IVRTrackedCamera__GetCameraFrameSize : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAFRAMESIZE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError Invoke(::System::UInt32 A00678FE2BF60C78, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::System::UInt32& A5DE6C095C49698E, ::System::UInt32& F564675BE0AAC693, ::System::UInt32& AE3D16F360524C13)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAFRAMESIZE_INVOKE_OFFSET))(this, A00678FE2BF60C78, B6041A987B55730A, A5DE6C095C49698E, F564675BE0AAC693, AE3D16F360524C13);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 A00678FE2BF60C78, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::System::UInt32& A5DE6C095C49698E, ::System::UInt32& F564675BE0AAC693, ::System::UInt32& AE3D16F360524C13, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAFRAMESIZE_BEGININVOKE_OFFSET))(this, A00678FE2BF60C78, B6041A987B55730A, A5DE6C095C49698E, F564675BE0AAC693, AE3D16F360524C13, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError EndInvoke(::System::UInt32& A5DE6C095C49698E, ::System::UInt32& F564675BE0AAC693, ::System::UInt32& AE3D16F360524C13, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETCAMERAFRAMESIZE_ENDINVOKE_OFFSET))(this, A5DE6C095C49698E, F564675BE0AAC693, AE3D16F360524C13, EA4F97DD668BF1E6);
		}
	};
}
