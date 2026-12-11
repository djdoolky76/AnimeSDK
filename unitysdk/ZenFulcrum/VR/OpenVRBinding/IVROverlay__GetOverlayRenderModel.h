#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVROverlayError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/HmdColor_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYRENDERMODEL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15399C70)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYRENDERMODEL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15399D60)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYRENDERMODEL_INVOKE_OFFSET UNITYSDK_OFFSET(0x15399C40)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYRENDERMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x15399BD0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__GetOverlayRenderModel_TypeDefinitionIndex = 56679;

	class IVROverlay__GetOverlayRenderModel : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYRENDERMODEL__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::UInt32 Invoke(::System::UInt64 F0BF46B62C01EF30, ::System::String* E01DD270624963A1, ::System::UInt32 E0E5547741CF9519, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t& B9716161C5ED5224, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError& B6EAFF8D05ACBF73)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64, ::System::String*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t&, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYRENDERMODEL_INVOKE_OFFSET))(this, F0BF46B62C01EF30, E01DD270624963A1, E0E5547741CF9519, B9716161C5ED5224, B6EAFF8D05ACBF73);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt64 F0BF46B62C01EF30, ::System::String* E01DD270624963A1, ::System::UInt32 E0E5547741CF9519, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t& B9716161C5ED5224, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError& B6EAFF8D05ACBF73, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64, ::System::String*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t&, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYRENDERMODEL_BEGININVOKE_OFFSET))(this, F0BF46B62C01EF30, E01DD270624963A1, E0E5547741CF9519, B9716161C5ED5224, B6EAFF8D05ACBF73, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::UInt32 EndInvoke(::ZenFulcrum::VR::OpenVRBinding::HmdColor_t& B9716161C5ED5224, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError& B6EAFF8D05ACBF73, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::UInt32(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t&, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYRENDERMODEL_ENDINVOKE_OFFSET))(this, B9716161C5ED5224, B6EAFF8D05ACBF73, EA4F97DD668BF1E6);
		}
	};
}
