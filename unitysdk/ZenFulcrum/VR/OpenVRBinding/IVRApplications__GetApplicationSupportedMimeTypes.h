#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONSUPPORTEDMIMETYPES_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538C130)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONSUPPORTEDMIMETYPES_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538C1A0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONSUPPORTEDMIMETYPES_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538C110)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONSUPPORTEDMIMETYPES__CTOR_OFFSET UNITYSDK_OFFSET(0x1538C090)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRApplications__GetApplicationSupportedMimeTypes_TypeDefinitionIndex = 56473;

	class IVRApplications__GetApplicationSupportedMimeTypes : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONSUPPORTEDMIMETYPES__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::String* FDA36B80D1E7FF35, ::System::String* BF70114961FCA1D3, ::System::UInt32 E6F311B5CA4221EE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONSUPPORTEDMIMETYPES_INVOKE_OFFSET))(this, FDA36B80D1E7FF35, BF70114961FCA1D3, E6F311B5CA4221EE);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* FDA36B80D1E7FF35, ::System::String* BF70114961FCA1D3, ::System::UInt32 E6F311B5CA4221EE, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONSUPPORTEDMIMETYPES_BEGININVOKE_OFFSET))(this, FDA36B80D1E7FF35, BF70114961FCA1D3, E6F311B5CA4221EE, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETAPPLICATIONSUPPORTEDMIMETYPES_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
