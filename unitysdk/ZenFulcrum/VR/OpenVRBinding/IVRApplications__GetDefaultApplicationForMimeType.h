#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETDEFAULTAPPLICATIONFORMIMETYPE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538BFF0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETDEFAULTAPPLICATIONFORMIMETYPE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538C060)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETDEFAULTAPPLICATIONFORMIMETYPE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538BFD0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETDEFAULTAPPLICATIONFORMIMETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1538BF50)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRApplications__GetDefaultApplicationForMimeType_TypeDefinitionIndex = 56472;

	class IVRApplications__GetDefaultApplicationForMimeType : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETDEFAULTAPPLICATIONFORMIMETYPE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::String* B29544ABB134370C, ::System::String* A8C204025AFF54A1, ::System::UInt32 FF9084197275B867)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETDEFAULTAPPLICATIONFORMIMETYPE_INVOKE_OFFSET))(this, B29544ABB134370C, A8C204025AFF54A1, FF9084197275B867);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* B29544ABB134370C, ::System::String* A8C204025AFF54A1, ::System::UInt32 FF9084197275B867, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETDEFAULTAPPLICATIONFORMIMETYPE_BEGININVOKE_OFFSET))(this, B29544ABB134370C, A8C204025AFF54A1, FF9084197275B867, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS__GETDEFAULTAPPLICATIONFORMIMETYPE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
