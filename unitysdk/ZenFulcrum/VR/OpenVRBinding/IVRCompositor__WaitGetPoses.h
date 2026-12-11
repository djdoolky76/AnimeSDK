#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRCompositorError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/TrackedDevicePose_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__WAITGETPOSES_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1537AF30)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__WAITGETPOSES_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1537AFC0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__WAITGETPOSES_INVOKE_OFFSET UNITYSDK_OFFSET(0x1537AF00)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__WAITGETPOSES__CTOR_OFFSET UNITYSDK_OFFSET(0x1537AE80)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRCompositor__WaitGetPoses_TypeDefinitionIndex = 56303;

	class IVRCompositor__WaitGetPoses : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__WAITGETPOSES__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError Invoke(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>* E04AA7553002576E, ::System::UInt32 E978EBC2AF60D173, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>* F70950D48B59FC68, ::System::UInt32 E1C26AEC7D268632)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError(*)(::PVOID, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, ::System::UInt32, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__WAITGETPOSES_INVOKE_OFFSET))(this, E04AA7553002576E, E978EBC2AF60D173, F70950D48B59FC68, E1C26AEC7D268632);
		}

		::System::IAsyncResult* BeginInvoke(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>* E04AA7553002576E, ::System::UInt32 E978EBC2AF60D173, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>* F70950D48B59FC68, ::System::UInt32 E1C26AEC7D268632, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, ::System::UInt32, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__WAITGETPOSES_BEGININVOKE_OFFSET))(this, E04AA7553002576E, E978EBC2AF60D173, F70950D48B59FC68, E1C26AEC7D268632, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__WAITGETPOSES_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
