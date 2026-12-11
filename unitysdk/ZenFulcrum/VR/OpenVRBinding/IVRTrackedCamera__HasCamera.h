#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRTrackedCameraError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__HASCAMERA_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153A7A00)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__HASCAMERA_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153A7A80)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__HASCAMERA_INVOKE_OFFSET UNITYSDK_OFFSET(0x153A79F0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__HASCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x153A7980)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRTrackedCamera__HasCamera_TypeDefinitionIndex = 56831;

	class IVRTrackedCamera__HasCamera : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__HASCAMERA__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError Invoke(::System::UInt32 A00678FE2BF60C78, ::System::Boolean& FA25A1F16D55F23E)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::UInt32, ::System::Boolean&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__HASCAMERA_INVOKE_OFFSET))(this, A00678FE2BF60C78, FA25A1F16D55F23E);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 A00678FE2BF60C78, ::System::Boolean& FA25A1F16D55F23E, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::Boolean&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__HASCAMERA_BEGININVOKE_OFFSET))(this, A00678FE2BF60C78, FA25A1F16D55F23E, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError EndInvoke(::System::Boolean& FA25A1F16D55F23E, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError(*)(::PVOID, ::System::Boolean&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA__HASCAMERA_ENDINVOKE_OFFSET))(this, FA25A1F16D55F23E, EA4F97DD668BF1E6);
		}
	};
}
