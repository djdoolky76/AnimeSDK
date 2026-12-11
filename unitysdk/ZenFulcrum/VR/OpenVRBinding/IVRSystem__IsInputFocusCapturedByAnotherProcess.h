#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISINPUTFOCUSCAPTUREDBYANOTHERPROCESS_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15386790)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISINPUTFOCUSCAPTUREDBYANOTHERPROCESS_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153867C0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISINPUTFOCUSCAPTUREDBYANOTHERPROCESS_INVOKE_OFFSET UNITYSDK_OFFSET(0x15386780)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISINPUTFOCUSCAPTUREDBYANOTHERPROCESS__CTOR_OFFSET UNITYSDK_OFFSET(0x15386720)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__IsInputFocusCapturedByAnotherProcess_TypeDefinitionIndex = 56393;

	class IVRSystem__IsInputFocusCapturedByAnotherProcess : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISINPUTFOCUSCAPTUREDBYANOTHERPROCESS__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISINPUTFOCUSCAPTUREDBYANOTHERPROCESS_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISINPUTFOCUSCAPTUREDBYANOTHERPROCESS_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISINPUTFOCUSCAPTUREDBYANOTHERPROCESS_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
