#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRApplicationError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRApplicationProperty.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONPROPERTYSTRING_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538B880)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONPROPERTYSTRING_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538B950)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONPROPERTYSTRING_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538B840)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONPROPERTYSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0x1538B7C0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRApplications__GetApplicationPropertyString_TypeDefinitionIndex = 56466;

	class IVRApplications__GetApplicationPropertyString : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONPROPERTYSTRING__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::UInt32 Invoke(::System::String* FDA36B80D1E7FF35, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty FE7783E88419124A, ::System::Text::StringBuilder* F6137F6DA2D4108C, ::System::UInt32 FB1275AA5254D4FB, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError& E0BCC9D765C4115A)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONPROPERTYSTRING_INVOKE_OFFSET))(this, FDA36B80D1E7FF35, FE7783E88419124A, F6137F6DA2D4108C, FB1275AA5254D4FB, E0BCC9D765C4115A);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* FDA36B80D1E7FF35, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty FE7783E88419124A, ::System::Text::StringBuilder* F6137F6DA2D4108C, ::System::UInt32 FB1275AA5254D4FB, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError& E0BCC9D765C4115A, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONPROPERTYSTRING_BEGININVOKE_OFFSET))(this, FDA36B80D1E7FF35, FE7783E88419124A, F6137F6DA2D4108C, FB1275AA5254D4FB, E0BCC9D765C4115A, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::UInt32 EndInvoke(::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError& E0BCC9D765C4115A, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::UInt32(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONPROPERTYSTRING_ENDINVOKE_OFFSET))(this, E0BCC9D765C4115A, EA4F97DD668BF1E6);
		}
	};
}
