#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRApplicationError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__PERFORMAPPLICATIONPRELAUNCHCHECK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538C6D0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__PERFORMAPPLICATIONPRELAUNCHCHECK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538C6F0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__PERFORMAPPLICATIONPRELAUNCHCHECK_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538C6C0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__PERFORMAPPLICATIONPRELAUNCHCHECK__CTOR_OFFSET UNITYSDK_OFFSET(0x1538C650)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRApplications__PerformApplicationPrelaunchCheck_TypeDefinitionIndex = 56478;

	class IVRApplications__PerformApplicationPrelaunchCheck : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__PERFORMAPPLICATIONPRELAUNCHCHECK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError Invoke(::System::String* FDA36B80D1E7FF35)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__PERFORMAPPLICATIONPRELAUNCHCHECK_INVOKE_OFFSET))(this, FDA36B80D1E7FF35);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* FDA36B80D1E7FF35, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__PERFORMAPPLICATIONPRELAUNCHCHECK_BEGININVOKE_OFFSET))(this, FDA36B80D1E7FF35, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__PERFORMAPPLICATIONPRELAUNCHCHECK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
