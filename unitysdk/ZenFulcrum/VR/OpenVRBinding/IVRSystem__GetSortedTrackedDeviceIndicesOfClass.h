#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/ETrackedDeviceClass.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSORTEDTRACKEDDEVICEINDICESOFCLASS_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15384730)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSORTEDTRACKEDDEVICEINDICESOFCLASS_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153847F0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSORTEDTRACKEDDEVICEINDICESOFCLASS_INVOKE_OFFSET UNITYSDK_OFFSET(0x15384700)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSORTEDTRACKEDDEVICEINDICESOFCLASS__CTOR_OFFSET UNITYSDK_OFFSET(0x15384690)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__GetSortedTrackedDeviceIndicesOfClass_TypeDefinitionIndex = 56368;

	class IVRSystem__GetSortedTrackedDeviceIndicesOfClass : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSORTEDTRACKEDDEVICEINDICESOFCLASS__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::UInt32 Invoke(::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceClass ED97A7BA24CA5B2A, ::Il2CppArray<::System::UInt32>* A69AB3B2D25C45F4, ::System::UInt32 A33AC98C21374BC1, ::System::UInt32 AFD5719B2F504BBD)
		{
			return ((::System::UInt32(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceClass, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSORTEDTRACKEDDEVICEINDICESOFCLASS_INVOKE_OFFSET))(this, ED97A7BA24CA5B2A, A69AB3B2D25C45F4, A33AC98C21374BC1, AFD5719B2F504BBD);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceClass ED97A7BA24CA5B2A, ::Il2CppArray<::System::UInt32>* A69AB3B2D25C45F4, ::System::UInt32 A33AC98C21374BC1, ::System::UInt32 AFD5719B2F504BBD, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceClass, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSORTEDTRACKEDDEVICEINDICESOFCLASS_BEGININVOKE_OFFSET))(this, ED97A7BA24CA5B2A, A69AB3B2D25C45F4, A33AC98C21374BC1, AFD5719B2F504BBD, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::UInt32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETSORTEDTRACKEDDEVICEINDICESOFCLASS_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
