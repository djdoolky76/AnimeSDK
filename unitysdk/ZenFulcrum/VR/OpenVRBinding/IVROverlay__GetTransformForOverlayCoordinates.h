#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/ETrackingUniverseOrigin.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVROverlayError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/HmdMatrix34_t.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/HmdVector2_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETTRANSFORMFOROVERLAYCOORDINATES_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1539AFB0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETTRANSFORMFOROVERLAYCOORDINATES_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1539B080)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETTRANSFORMFOROVERLAYCOORDINATES_INVOKE_OFFSET UNITYSDK_OFFSET(0x1539AF80)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETTRANSFORMFOROVERLAYCOORDINATES__CTOR_OFFSET UNITYSDK_OFFSET(0x1539AF10)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__GetTransformForOverlayCoordinates_TypeDefinitionIndex = 56693;

	class IVROverlay__GetTransformForOverlayCoordinates : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETTRANSFORMFOROVERLAYCOORDINATES__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError Invoke(::System::UInt64 F0BF46B62C01EF30, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin AF7F70829779665B, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t F9D677E5375E5180, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t& B2C9CD8391CF4C8C)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETTRANSFORMFOROVERLAYCOORDINATES_INVOKE_OFFSET))(this, F0BF46B62C01EF30, AF7F70829779665B, F9D677E5375E5180, B2C9CD8391CF4C8C);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt64 F0BF46B62C01EF30, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin AF7F70829779665B, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t F9D677E5375E5180, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t& B2C9CD8391CF4C8C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETTRANSFORMFOROVERLAYCOORDINATES_BEGININVOKE_OFFSET))(this, F0BF46B62C01EF30, AF7F70829779665B, F9D677E5375E5180, B2C9CD8391CF4C8C, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError EndInvoke(::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t& B2C9CD8391CF4C8C, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETTRANSFORMFOROVERLAYCOORDINATES_ENDINVOKE_OFFSET))(this, B2C9CD8391CF4C8C, EA4F97DD668BF1E6);
		}
	};
}
