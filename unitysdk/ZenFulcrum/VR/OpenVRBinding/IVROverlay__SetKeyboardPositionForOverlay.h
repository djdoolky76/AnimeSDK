#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/HmdRect2_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SETKEYBOARDPOSITIONFOROVERLAY_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1539D880)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SETKEYBOARDPOSITIONFOROVERLAY_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1539D910)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SETKEYBOARDPOSITIONFOROVERLAY_INVOKE_OFFSET UNITYSDK_OFFSET(0x1539D850)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SETKEYBOARDPOSITIONFOROVERLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x1539D7E0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__SetKeyboardPositionForOverlay_TypeDefinitionIndex = 56725;

	class IVROverlay__SetKeyboardPositionForOverlay : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SETKEYBOARDPOSITIONFOROVERLAY__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::UInt64 F0BF46B62C01EF30, ::ZenFulcrum::VR::OpenVRBinding::HmdRect2_t BDF2D542CB05D8A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::HmdRect2_t))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SETKEYBOARDPOSITIONFOROVERLAY_INVOKE_OFFSET))(this, F0BF46B62C01EF30, BDF2D542CB05D8A4);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt64 F0BF46B62C01EF30, ::ZenFulcrum::VR::OpenVRBinding::HmdRect2_t BDF2D542CB05D8A4, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::HmdRect2_t, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SETKEYBOARDPOSITIONFOROVERLAY_BEGININVOKE_OFFSET))(this, F0BF46B62C01EF30, BDF2D542CB05D8A4, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SETKEYBOARDPOSITIONFOROVERLAY_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
