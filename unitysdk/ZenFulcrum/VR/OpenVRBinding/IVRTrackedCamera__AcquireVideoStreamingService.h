#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__ACQUIREVIDEOSTREAMINGSERVICE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153A8090)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__ACQUIREVIDEOSTREAMINGSERVICE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153A8110)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__ACQUIREVIDEOSTREAMINGSERVICE_INVOKE_OFFSET UNITYSDK_OFFSET(0x153A8080)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__ACQUIREVIDEOSTREAMINGSERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x153A8010)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRTrackedCamera__AcquireVideoStreamingService_TypeDefinitionIndex = 56835;

	class IVRTrackedCamera__AcquireVideoStreamingService : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__ACQUIREVIDEOSTREAMINGSERVICE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError Invoke(::System::UInt32 A00678FE2BF60C78, ::System::UInt64& B85EF3D230A6B030)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt32, ::System::UInt64&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__ACQUIREVIDEOSTREAMINGSERVICE_INVOKE_OFFSET))(this, A00678FE2BF60C78, B85EF3D230A6B030);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 A00678FE2BF60C78, ::System::UInt64& B85EF3D230A6B030, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::UInt64&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__ACQUIREVIDEOSTREAMINGSERVICE_BEGININVOKE_OFFSET))(this, A00678FE2BF60C78, B85EF3D230A6B030, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError EndInvoke(::System::UInt64& B85EF3D230A6B030, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt64&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__ACQUIREVIDEOSTREAMINGSERVICE_ENDINVOKE_OFFSET))(this, B85EF3D230A6B030, EA4F97DD668BF1E6);
		}
	};
}
