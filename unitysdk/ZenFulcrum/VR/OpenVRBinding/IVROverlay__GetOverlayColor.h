#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVROverlayError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYCOLOR_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15398980)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYCOLOR_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15398A40)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYCOLOR_INVOKE_OFFSET UNITYSDK_OFFSET(0x15398950)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYCOLOR__CTOR_OFFSET UNITYSDK_OFFSET(0x153988E0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__GetOverlayColor_TypeDefinitionIndex = 56664;

	class IVROverlay__GetOverlayColor : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYCOLOR__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError Invoke(::System::UInt64 F0BF46B62C01EF30, ::System::Single& B9EC7784C5FA2D7A, ::System::Single& F2308701BB8CFB7C, ::System::Single& FBAF0A94D13223F8)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::System::UInt64, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYCOLOR_INVOKE_OFFSET))(this, F0BF46B62C01EF30, B9EC7784C5FA2D7A, F2308701BB8CFB7C, FBAF0A94D13223F8);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt64 F0BF46B62C01EF30, ::System::Single& B9EC7784C5FA2D7A, ::System::Single& F2308701BB8CFB7C, ::System::Single& FBAF0A94D13223F8, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64, ::System::Single&, ::System::Single&, ::System::Single&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYCOLOR_BEGININVOKE_OFFSET))(this, F0BF46B62C01EF30, B9EC7784C5FA2D7A, F2308701BB8CFB7C, FBAF0A94D13223F8, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError EndInvoke(::System::Single& B9EC7784C5FA2D7A, ::System::Single& F2308701BB8CFB7C, ::System::Single& FBAF0A94D13223F8, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Single&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYCOLOR_ENDINVOKE_OFFSET))(this, B9EC7784C5FA2D7A, F2308701BB8CFB7C, FBAF0A94D13223F8, EA4F97DD668BF1E6);
		}
	};
}
