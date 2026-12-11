#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__LOADSHAREDRESOURCE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15390E20)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__LOADSHAREDRESOURCE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15390E90)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__LOADSHAREDRESOURCE_INVOKE_OFFSET UNITYSDK_OFFSET(0x15390E00)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__LOADSHAREDRESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x15390D80)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRResources__LoadSharedResource_TypeDefinitionIndex = 56562;

	class IVRResources__LoadSharedResource : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__LOADSHAREDRESOURCE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::UInt32 Invoke(::System::String* BAFA4ED15DB0FDA1, ::System::String* F1344F708F9D8F53, ::System::UInt32 AA87443145B1244A)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__LOADSHAREDRESOURCE_INVOKE_OFFSET))(this, BAFA4ED15DB0FDA1, F1344F708F9D8F53, AA87443145B1244A);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* BAFA4ED15DB0FDA1, ::System::String* F1344F708F9D8F53, ::System::UInt32 AA87443145B1244A, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__LOADSHAREDRESOURCE_BEGININVOKE_OFFSET))(this, BAFA4ED15DB0FDA1, F1344F708F9D8F53, AA87443145B1244A, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::UInt32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__LOADSHAREDRESOURCE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
