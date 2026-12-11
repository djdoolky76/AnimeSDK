#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVROverlayError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYIMAGEDATA_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15398000)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYIMAGEDATA_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153980E0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYIMAGEDATA_INVOKE_OFFSET UNITYSDK_OFFSET(0x15397FD0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYIMAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x15397F60)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__GetOverlayImageData_TypeDefinitionIndex = 56657;

	class IVROverlay__GetOverlayImageData : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYIMAGEDATA__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError Invoke(::System::UInt64 F0BF46B62C01EF30, ::System::IntPtr B419CEB1EADF49CE, ::System::UInt32 E0E5547741CF9519, ::System::UInt32& BE6B69652DB46DE5, ::System::UInt32& F56F064C4172FDF6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::System::UInt64, ::System::IntPtr, ::System::UInt32, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYIMAGEDATA_INVOKE_OFFSET))(this, F0BF46B62C01EF30, B419CEB1EADF49CE, E0E5547741CF9519, BE6B69652DB46DE5, F56F064C4172FDF6);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt64 F0BF46B62C01EF30, ::System::IntPtr B419CEB1EADF49CE, ::System::UInt32 E0E5547741CF9519, ::System::UInt32& BE6B69652DB46DE5, ::System::UInt32& F56F064C4172FDF6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64, ::System::IntPtr, ::System::UInt32, ::System::UInt32&, ::System::UInt32&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYIMAGEDATA_BEGININVOKE_OFFSET))(this, F0BF46B62C01EF30, B419CEB1EADF49CE, E0E5547741CF9519, BE6B69652DB46DE5, F56F064C4172FDF6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError EndInvoke(::System::UInt32& BE6B69652DB46DE5, ::System::UInt32& F56F064C4172FDF6, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::System::UInt32&, ::System::UInt32&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYIMAGEDATA_ENDINVOKE_OFFSET))(this, BE6B69652DB46DE5, F56F064C4172FDF6, EA4F97DD668BF1E6);
		}
	};
}
