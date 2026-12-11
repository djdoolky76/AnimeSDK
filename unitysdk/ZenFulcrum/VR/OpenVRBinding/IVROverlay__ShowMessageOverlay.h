#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/VRMessageOverlayResponse.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWMESSAGEOVERLAY_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1539DCB0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWMESSAGEOVERLAY_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1539DD10)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWMESSAGEOVERLAY_INVOKE_OFFSET UNITYSDK_OFFSET(0x1539DC70)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWMESSAGEOVERLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x1539DBF0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__ShowMessageOverlay_TypeDefinitionIndex = 56728;

	class IVROverlay__ShowMessageOverlay : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWMESSAGEOVERLAY__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::VRMessageOverlayResponse Invoke(::System::String* A6066AAC4E99E5ED, ::System::String* E465832B4F979970, ::System::String* BA4BC0ACDCED423B, ::System::String* B18F57EDA61FA67D, ::System::String* F8410CA64F12207A, ::System::String* F2DB3916EA592DF7)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::VRMessageOverlayResponse(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWMESSAGEOVERLAY_INVOKE_OFFSET))(this, A6066AAC4E99E5ED, E465832B4F979970, BA4BC0ACDCED423B, B18F57EDA61FA67D, F8410CA64F12207A, F2DB3916EA592DF7);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* A6066AAC4E99E5ED, ::System::String* E465832B4F979970, ::System::String* BA4BC0ACDCED423B, ::System::String* B18F57EDA61FA67D, ::System::String* F8410CA64F12207A, ::System::String* F2DB3916EA592DF7, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWMESSAGEOVERLAY_BEGININVOKE_OFFSET))(this, A6066AAC4E99E5ED, E465832B4F979970, BA4BC0ACDCED423B, B18F57EDA61FA67D, F8410CA64F12207A, F2DB3916EA592DF7, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::VRMessageOverlayResponse EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::VRMessageOverlayResponse(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWMESSAGEOVERLAY_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
