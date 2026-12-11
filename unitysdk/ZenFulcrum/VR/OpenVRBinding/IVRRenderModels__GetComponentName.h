#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTNAME_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538F430)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTNAME_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538F4C0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTNAME_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538F400)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTNAME__CTOR_OFFSET UNITYSDK_OFFSET(0x1538F380)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRRenderModels__GetComponentName_TypeDefinitionIndex = 56533;

	class IVRRenderModels__GetComponentName : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTNAME__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::UInt32 Invoke(::System::String* E2ACAF96169F75AF, ::System::UInt32 E5EF771ABB4AA7E5, ::System::Text::StringBuilder* BB77D5FBD32C6C5A, ::System::UInt32 BDDAD4CA3AB08221)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTNAME_INVOKE_OFFSET))(this, E2ACAF96169F75AF, E5EF771ABB4AA7E5, BB77D5FBD32C6C5A, BDDAD4CA3AB08221);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* E2ACAF96169F75AF, ::System::UInt32 E5EF771ABB4AA7E5, ::System::Text::StringBuilder* BB77D5FBD32C6C5A, ::System::UInt32 BDDAD4CA3AB08221, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTNAME_BEGININVOKE_OFFSET))(this, E2ACAF96169F75AF, E5EF771ABB4AA7E5, BB77D5FBD32C6C5A, BDDAD4CA3AB08221, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::UInt32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETCOMPONENTNAME_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
