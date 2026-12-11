#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRApplicationError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__LAUNCHINTERNALPROCESS_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538C9B0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__LAUNCHINTERNALPROCESS_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538C9F0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__LAUNCHINTERNALPROCESS_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538C990)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__LAUNCHINTERNALPROCESS__CTOR_OFFSET UNITYSDK_OFFSET(0x1538C910)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRApplications__LaunchInternalProcess_TypeDefinitionIndex = 56481;

	class IVRApplications__LaunchInternalProcess : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__LAUNCHINTERNALPROCESS__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError Invoke(::System::String* B777A708F2C8C28D, ::System::String* F8C84A569539DC42, ::System::String* E4F11B05BE640DFB)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__LAUNCHINTERNALPROCESS_INVOKE_OFFSET))(this, B777A708F2C8C28D, F8C84A569539DC42, E4F11B05BE640DFB);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* B777A708F2C8C28D, ::System::String* F8C84A569539DC42, ::System::String* E4F11B05BE640DFB, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__LAUNCHINTERNALPROCESS_BEGININVOKE_OFFSET))(this, B777A708F2C8C28D, F8C84A569539DC42, E4F11B05BE640DFB, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__LAUNCHINTERNALPROCESS_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
