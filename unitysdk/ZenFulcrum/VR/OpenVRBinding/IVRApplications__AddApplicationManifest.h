#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRApplicationError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__ADDAPPLICATIONMANIFEST_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538AA50)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__ADDAPPLICATIONMANIFEST_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538AAB0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__ADDAPPLICATIONMANIFEST_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538AA40)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__ADDAPPLICATIONMANIFEST__CTOR_OFFSET UNITYSDK_OFFSET(0x1538A9C0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRApplications__AddApplicationManifest_TypeDefinitionIndex = 56452;

	class IVRApplications__AddApplicationManifest : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__ADDAPPLICATIONMANIFEST__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError Invoke(::System::String* B84D50E0DA6D6290, ::System::Boolean F8712688420CACAE)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__ADDAPPLICATIONMANIFEST_INVOKE_OFFSET))(this, B84D50E0DA6D6290, F8712688420CACAE);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* B84D50E0DA6D6290, ::System::Boolean F8712688420CACAE, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__ADDAPPLICATIONMANIFEST_BEGININVOKE_OFFSET))(this, B84D50E0DA6D6290, F8712688420CACAE, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__ADDAPPLICATIONMANIFEST_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
