#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETPRIMARYDASHBOARDDEVICE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1539D060)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETPRIMARYDASHBOARDDEVICE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1539D090)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETPRIMARYDASHBOARDDEVICE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1539D050)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETPRIMARYDASHBOARDDEVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x1539CFF0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__GetPrimaryDashboardDevice_TypeDefinitionIndex = 56719;

	class IVROverlay__GetPrimaryDashboardDevice : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETPRIMARYDASHBOARDDEVICE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::UInt32 Invoke()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETPRIMARYDASHBOARDDEVICE_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETPRIMARYDASHBOARDDEVICE_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::UInt32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETPRIMARYDASHBOARDDEVICE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
