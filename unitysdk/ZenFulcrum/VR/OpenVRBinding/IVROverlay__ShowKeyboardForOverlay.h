#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVROverlayError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWKEYBOARDFOROVERLAY_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1539D390)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWKEYBOARDFOROVERLAY_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1539D4B0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWKEYBOARDFOROVERLAY_INVOKE_OFFSET UNITYSDK_OFFSET(0x1539D320)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWKEYBOARDFOROVERLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x1539D2B0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__ShowKeyboardForOverlay_TypeDefinitionIndex = 56721;

	class IVROverlay__ShowKeyboardForOverlay : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWKEYBOARDFOROVERLAY__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError Invoke(::System::UInt64 F0BF46B62C01EF30, ::System::Int32 B6845687A3276F38, ::System::Int32 F7B66B826D4730BB, ::System::String* B6B0E6DAF1D74D8D, ::System::UInt32 ACC642E73A0EDDA8, ::System::String* E47DA1A4F9CB7E48, ::System::Boolean AD535CA282BE9B7B, ::System::UInt64 F73F3C71644750F6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::System::UInt64, ::System::Int32, ::System::Int32, ::System::String*, ::System::UInt32, ::System::String*, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWKEYBOARDFOROVERLAY_INVOKE_OFFSET))(this, F0BF46B62C01EF30, B6845687A3276F38, F7B66B826D4730BB, B6B0E6DAF1D74D8D, ACC642E73A0EDDA8, E47DA1A4F9CB7E48, AD535CA282BE9B7B, F73F3C71644750F6);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt64 F0BF46B62C01EF30, ::System::Int32 B6845687A3276F38, ::System::Int32 F7B66B826D4730BB, ::System::String* B6B0E6DAF1D74D8D, ::System::UInt32 ACC642E73A0EDDA8, ::System::String* E47DA1A4F9CB7E48, ::System::Boolean AD535CA282BE9B7B, ::System::UInt64 F73F3C71644750F6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64, ::System::Int32, ::System::Int32, ::System::String*, ::System::UInt32, ::System::String*, ::System::Boolean, ::System::UInt64, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWKEYBOARDFOROVERLAY_BEGININVOKE_OFFSET))(this, F0BF46B62C01EF30, B6845687A3276F38, F7B66B826D4730BB, B6B0E6DAF1D74D8D, ACC642E73A0EDDA8, E47DA1A4F9CB7E48, AD535CA282BE9B7B, F73F3C71644750F6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWKEYBOARDFOROVERLAY_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
