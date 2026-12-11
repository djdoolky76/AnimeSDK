#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraFrameType.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/IVRTrackedCamera.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/CameraVideoStreamFrameHeader_t.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/HmdMatrix44_t.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/HmdVector2_t.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/VRTextureBounds_t.h"

namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_ACQUIREVIDEOSTREAMINGSERVICE_OFFSET UNITYSDK_OFFSET(0x15383370)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAERRORNAMEFROMENUM_OFFSET UNITYSDK_OFFSET(0x15383420)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAFRAMESIZE_OFFSET UNITYSDK_OFFSET(0x153833A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAINTRINSICS_OFFSET UNITYSDK_OFFSET(0x15383250)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAPROJECTION_OFFSET UNITYSDK_OFFSET(0x153831E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMFRAMEBUFFER_OFFSET UNITYSDK_OFFSET(0x153832C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTURED3D11_OFFSET UNITYSDK_OFFSET(0x15383460)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTUREGL_OFFSET UNITYSDK_OFFSET(0x15383190)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x15383320)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_HASCAMERA_OFFSET UNITYSDK_OFFSET(0x15383220)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_RELEASEVIDEOSTREAMINGSERVICE_OFFSET UNITYSDK_OFFSET(0x15383290)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_RELEASEVIDEOSTREAMTEXTUREGL_OFFSET UNITYSDK_OFFSET(0x153833F0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x15375830)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int CVRTrackedCamera_TypeDefinitionIndex = 56352;

	class CVRTrackedCamera : public ::System::Object
	{
	public:
		::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera FnTable; // 0x10

		::System::Void _ctor(::System::IntPtr B41A70521D5CDEBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA__CTOR_OFFSET))(this, B41A70521D5CDEBA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetVideoStreamTextureGL(::System::UInt64 ACDBA99554FC396A, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::System::UInt32& E8B597A06330C561, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t& B9071F412ABF88CD, ::System::UInt32 FEB1E563B43E96C7)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::UInt32&, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t&, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTUREGL_OFFSET))(this, ACDBA99554FC396A, B6041A987B55730A, E8B597A06330C561, B9071F412ABF88CD, FEB1E563B43E96C7);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetCameraProjection(::System::UInt32 A00678FE2BF60C78, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::System::Single EE40625A81A256E2, ::System::Single B76F00449C30560D, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t& F000C0CF7A6B0F59)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::Single, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAPROJECTION_OFFSET))(this, A00678FE2BF60C78, B6041A987B55730A, EE40625A81A256E2, B76F00449C30560D, F000C0CF7A6B0F59);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError HasCamera(::System::UInt32 A00678FE2BF60C78, ::System::Boolean& FA25A1F16D55F23E)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt32, ::System::Boolean&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_HASCAMERA_OFFSET))(this, A00678FE2BF60C78, FA25A1F16D55F23E);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetCameraIntrinsics(::System::UInt32 A00678FE2BF60C78, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t& F75BCBD75EBFAD37, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t& BB1CFAE61CF4B24A)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t&, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAINTRINSICS_OFFSET))(this, A00678FE2BF60C78, B6041A987B55730A, F75BCBD75EBFAD37, BB1CFAE61CF4B24A);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError ReleaseVideoStreamingService(::System::UInt64 ACDBA99554FC396A)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_RELEASEVIDEOSTREAMINGSERVICE_OFFSET))(this, ACDBA99554FC396A);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetVideoStreamFrameBuffer(::System::UInt64 ACDBA99554FC396A, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::System::IntPtr ED23F558B8844977, ::System::UInt32 B822E4FCB2545905, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t& B9071F412ABF88CD, ::System::UInt32 FEB1E563B43E96C7)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::IntPtr, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t&, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMFRAMEBUFFER_OFFSET))(this, ACDBA99554FC396A, B6041A987B55730A, ED23F558B8844977, B822E4FCB2545905, B9071F412ABF88CD, FEB1E563B43E96C7);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetVideoStreamTextureSize(::System::UInt32 A00678FE2BF60C78, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t& FBD4FC86CE65E522, ::System::UInt32& A5DE6C095C49698E, ::System::UInt32& F564675BE0AAC693)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTURESIZE_OFFSET))(this, A00678FE2BF60C78, B6041A987B55730A, FBD4FC86CE65E522, A5DE6C095C49698E, F564675BE0AAC693);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError AcquireVideoStreamingService(::System::UInt32 A00678FE2BF60C78, ::System::UInt64& B85EF3D230A6B030)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt32, ::System::UInt64&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_ACQUIREVIDEOSTREAMINGSERVICE_OFFSET))(this, A00678FE2BF60C78, B85EF3D230A6B030);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetCameraFrameSize(::System::UInt32 A00678FE2BF60C78, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::System::UInt32& A5DE6C095C49698E, ::System::UInt32& F564675BE0AAC693, ::System::UInt32& AE3D16F360524C13)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAFRAMESIZE_OFFSET))(this, A00678FE2BF60C78, B6041A987B55730A, A5DE6C095C49698E, F564675BE0AAC693, AE3D16F360524C13);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError ReleaseVideoStreamTextureGL(::System::UInt64 ACDBA99554FC396A, ::System::UInt32 A17E9F1D0E81C478)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_RELEASEVIDEOSTREAMTEXTUREGL_OFFSET))(this, ACDBA99554FC396A, A17E9F1D0E81C478);
		}

		::System::String* GetCameraErrorNameFromEnum(::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError F075D2A5DF6AE05C)
		{
			return ((::System::String*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAERRORNAMEFROMENUM_OFFSET))(this, F075D2A5DF6AE05C);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetVideoStreamTextureD3D11(::System::UInt64 ACDBA99554FC396A, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType B6041A987B55730A, ::System::IntPtr BCD720E4AC88777D, ::System::IntPtr& B4337F651D7643D6, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t& B9071F412ABF88CD, ::System::UInt32 FEB1E563B43E96C7)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::IntPtr, ::System::IntPtr&, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t&, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTURED3D11_OFFSET))(this, ACDBA99554FC396A, B6041A987B55730A, BCD720E4AC88777D, B4337F651D7643D6, B9071F412ABF88CD, FEB1E563B43E96C7);
		}
	};
}
