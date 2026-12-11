#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__CANCELAPPLICATIONLAUNCH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538B460)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__CANCELAPPLICATIONLAUNCH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538B480)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__CANCELAPPLICATIONLAUNCH_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538B450)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__CANCELAPPLICATIONLAUNCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1538B3E0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRApplications__CancelApplicationLaunch_TypeDefinitionIndex = 56462;

	class IVRApplications__CancelApplicationLaunch : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__CANCELAPPLICATIONLAUNCH__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::String* FDA36B80D1E7FF35)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__CANCELAPPLICATIONLAUNCH_INVOKE_OFFSET))(this, FDA36B80D1E7FF35);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* FDA36B80D1E7FF35, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__CANCELAPPLICATIONLAUNCH_BEGININVOKE_OFFSET))(this, FDA36B80D1E7FF35, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__CANCELAPPLICATIONLAUNCH_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
