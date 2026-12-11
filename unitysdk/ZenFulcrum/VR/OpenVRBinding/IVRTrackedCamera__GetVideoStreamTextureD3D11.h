#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraFrameType.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/CameraVideoStreamFrameHeader_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURED3D11_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153A86E0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURED3D11_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153A87F0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURED3D11_INVOKE_OFFSET UNITYSDK_OFFSET(0x153A86A0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURED3D11__CTOR_OFFSET UNITYSDK_OFFSET(0x153A8630)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRTrackedCamera__GetVideoStreamTextureD3D11_TypeDefinitionIndex = 56839;

	class IVRTrackedCamera__GetVideoStreamTextureD3D11 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURED3D11__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError Invoke(::System::UInt64 ACDBA99554FC396A, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::System::IntPtr BCD720E4AC88777D, ::System::IntPtr& B4337F651D7643D6, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t& B9071F412ABF88CD, ::System::UInt32 FEB1E563B43E96C7)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::IntPtr, ::System::IntPtr&, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t&, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURED3D11_INVOKE_OFFSET))(this, ACDBA99554FC396A, B6041A987B55730A, BCD720E4AC88777D, B4337F651D7643D6, B9071F412ABF88CD, FEB1E563B43E96C7);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt64 ACDBA99554FC396A, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::System::IntPtr BCD720E4AC88777D, ::System::IntPtr& B4337F651D7643D6, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t& B9071F412ABF88CD, ::System::UInt32 FEB1E563B43E96C7, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::IntPtr, ::System::IntPtr&, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t&, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURED3D11_BEGININVOKE_OFFSET))(this, ACDBA99554FC396A, B6041A987B55730A, BCD720E4AC88777D, B4337F651D7643D6, B9071F412ABF88CD, FEB1E563B43E96C7, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError EndInvoke(::System::IntPtr& B4337F651D7643D6, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t& B9071F412ABF88CD, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::IntPtr&, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__GETVIDEOSTREAMTEXTURED3D11_ENDINVOKE_OFFSET))(this, B4337F651D7643D6, B9071F412ABF88CD, EA4F97DD668BF1E6);
		}
	};
}
