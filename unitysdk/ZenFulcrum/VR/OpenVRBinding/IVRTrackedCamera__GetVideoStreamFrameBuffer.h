#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraFrameType.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/CameraVideoStreamFrameHeader_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMFRAMEBUFFER_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153A8310)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMFRAMEBUFFER_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153A8420)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMFRAMEBUFFER_INVOKE_OFFSET UNITYSDK_OFFSET(0x153A82C0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMFRAMEBUFFER__CTOR_OFFSET UNITYSDK_OFFSET(0x153A8250)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRTrackedCamera__GetVideoStreamFrameBuffer_TypeDefinitionIndex = 56837;

	class IVRTrackedCamera__GetVideoStreamFrameBuffer : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMFRAMEBUFFER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError Invoke(::System::UInt64 ACDBA99554FC396A, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::System::IntPtr ED23F558B8844977, ::System::UInt32 B822E4FCB2545905, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t& B9071F412ABF88CD, ::System::UInt32 FEB1E563B43E96C7)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::IntPtr, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t&, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMFRAMEBUFFER_INVOKE_OFFSET))(this, ACDBA99554FC396A, B6041A987B55730A, ED23F558B8844977, B822E4FCB2545905, B9071F412ABF88CD, FEB1E563B43E96C7);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt64 ACDBA99554FC396A, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::System::IntPtr ED23F558B8844977, ::System::UInt32 B822E4FCB2545905, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t& B9071F412ABF88CD, ::System::UInt32 FEB1E563B43E96C7, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::IntPtr, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t&, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMFRAMEBUFFER_BEGININVOKE_OFFSET))(this, ACDBA99554FC396A, B6041A987B55730A, ED23F558B8844977, B822E4FCB2545905, B9071F412ABF88CD, FEB1E563B43E96C7, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError EndInvoke(::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t& B9071F412ABF88CD, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMFRAMEBUFFER_ENDINVOKE_OFFSET))(this, B9071F412ABF88CD, EA4F97DD668BF1E6);
		}
	};
}
