#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVROverlayError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEOVERLAY_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153977A0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEOVERLAY_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15397800)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEOVERLAY_INVOKE_OFFSET UNITYSDK_OFFSET(0x15397780)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEOVERLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x15397700)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__CreateOverlay_TypeDefinitionIndex = 56650;

	class IVROverlay__CreateOverlay : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEOVERLAY__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError Invoke(::System::String* FF25C69C6C2CB1AC, ::System::String* B391C01F754E8FC9, ::System::UInt64& B3A18CC1A1A15183)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt64&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEOVERLAY_INVOKE_OFFSET))(this, FF25C69C6C2CB1AC, B391C01F754E8FC9, B3A18CC1A1A15183);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* FF25C69C6C2CB1AC, ::System::String* B391C01F754E8FC9, ::System::UInt64& B3A18CC1A1A15183, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt64&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEOVERLAY_BEGININVOKE_OFFSET))(this, FF25C69C6C2CB1AC, B391C01F754E8FC9, B3A18CC1A1A15183, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError EndInvoke(::System::UInt64& B3A18CC1A1A15183, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::System::UInt64&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEOVERLAY_ENDINVOKE_OFFSET))(this, B3A18CC1A1A15183, EA4F97DD668BF1E6);
		}
	};
}
