#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__GETRESOURCEFULLPATH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15390F70)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__GETRESOURCEFULLPATH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15390FE0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__GETRESOURCEFULLPATH_INVOKE_OFFSET UNITYSDK_OFFSET(0x15390F40)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__GETRESOURCEFULLPATH__CTOR_OFFSET UNITYSDK_OFFSET(0x15390EC0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRResources__GetResourceFullPath_TypeDefinitionIndex = 56563;

	class IVRResources__GetResourceFullPath : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__GETRESOURCEFULLPATH__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::UInt32 Invoke(::System::String* BAFA4ED15DB0FDA1, ::System::String* EFF29111CA1F4FB1, ::System::String* A7B1AA66D8590645, ::System::UInt32 AA87443145B1244A)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__GETRESOURCEFULLPATH_INVOKE_OFFSET))(this, BAFA4ED15DB0FDA1, EFF29111CA1F4FB1, A7B1AA66D8590645, AA87443145B1244A);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* BAFA4ED15DB0FDA1, ::System::String* EFF29111CA1F4FB1, ::System::String* A7B1AA66D8590645, ::System::UInt32 AA87443145B1244A, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__GETRESOURCEFULLPATH_BEGININVOKE_OFFSET))(this, BAFA4ED15DB0FDA1, EFF29111CA1F4FB1, A7B1AA66D8590645, AA87443145B1244A, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::UInt32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRESOURCES__GETRESOURCEFULLPATH_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
