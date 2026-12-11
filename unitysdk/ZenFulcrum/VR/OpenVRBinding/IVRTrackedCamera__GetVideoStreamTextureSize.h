#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraFrameType.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/VRTextureBounds_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURESIZE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153A84F0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURESIZE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153A85F0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURESIZE_INVOKE_OFFSET UNITYSDK_OFFSET(0x153A84C0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURESIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x153A8450)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRTrackedCamera__GetVideoStreamTextureSize_TypeDefinitionIndex = 56838;

	class IVRTrackedCamera__GetVideoStreamTextureSize : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURESIZE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError Invoke(::System::UInt32 A00678FE2BF60C78, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t& FBD4FC86CE65E522, ::System::UInt32& A5DE6C095C49698E, ::System::UInt32& F564675BE0AAC693)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURESIZE_INVOKE_OFFSET))(this, A00678FE2BF60C78, B6041A987B55730A, FBD4FC86CE65E522, A5DE6C095C49698E, F564675BE0AAC693);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 A00678FE2BF60C78, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t& FBD4FC86CE65E522, ::System::UInt32& A5DE6C095C49698E, ::System::UInt32& F564675BE0AAC693, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t&, ::System::UInt32&, ::System::UInt32&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURESIZE_BEGININVOKE_OFFSET))(this, A00678FE2BF60C78, B6041A987B55730A, FBD4FC86CE65E522, A5DE6C095C49698E, F564675BE0AAC693, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError EndInvoke(::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t& FBD4FC86CE65E522, ::System::UInt32& A5DE6C095C49698E, ::System::UInt32& F564675BE0AAC693, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t&, ::System::UInt32&, ::System::UInt32&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURESIZE_ENDINVOKE_OFFSET))(this, FBD4FC86CE65E522, A5DE6C095C49698E, F564675BE0AAC693, EA4F97DD668BF1E6);
		}
	};
}
