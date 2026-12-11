#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRCompositorError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMITEXPLICITTIMINGDATA_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1537D760)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMITEXPLICITTIMINGDATA_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1537D790)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMITEXPLICITTIMINGDATA_INVOKE_OFFSET UNITYSDK_OFFSET(0x1537D750)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMITEXPLICITTIMINGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1537D6F0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRCompositor__SubmitExplicitTimingData_TypeDefinitionIndex = 56343;

	class IVRCompositor__SubmitExplicitTimingData : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMITEXPLICITTIMINGDATA__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError Invoke()
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMITEXPLICITTIMINGDATA_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMITEXPLICITTIMINGDATA_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMITEXPLICITTIMINGDATA_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
