#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVROverlayError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYERRORNAMEFROMENUM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15398190)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYERRORNAMEFROMENUM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15398200)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYERRORNAMEFROMENUM_INVOKE_OFFSET UNITYSDK_OFFSET(0x15398180)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYERRORNAMEFROMENUM__CTOR_OFFSET UNITYSDK_OFFSET(0x15398110)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__GetOverlayErrorNameFromEnum_TypeDefinitionIndex = 56658;

	class IVROverlay__GetOverlayErrorNameFromEnum : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYERRORNAMEFROMENUM__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::ZenFulcrum::VR::OpenVRBinding::EVROverlayError BF2D9C596B514F72)
		{
			return ((::System::IntPtr(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYERRORNAMEFROMENUM_INVOKE_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::EVROverlayError BF2D9C596B514F72, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYERRORNAMEFROMENUM_BEGININVOKE_OFFSET))(this, BF2D9C596B514F72, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::IntPtr EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYERRORNAMEFROMENUM_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
