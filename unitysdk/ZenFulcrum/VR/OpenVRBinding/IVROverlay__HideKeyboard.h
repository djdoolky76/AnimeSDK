#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__HIDEKEYBOARD_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1539D670)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__HIDEKEYBOARD_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1539D6A0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__HIDEKEYBOARD_INVOKE_OFFSET UNITYSDK_OFFSET(0x1539D660)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__HIDEKEYBOARD__CTOR_OFFSET UNITYSDK_OFFSET(0x1539D600)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__HideKeyboard_TypeDefinitionIndex = 56723;

	class IVROverlay__HideKeyboard : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__HIDEKEYBOARD__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__HIDEKEYBOARD_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__HIDEKEYBOARD_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__HIDEKEYBOARD_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
