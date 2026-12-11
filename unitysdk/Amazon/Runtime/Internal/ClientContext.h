#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IDictionary; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AMAZON_RUNTIME_INTERNAL_CLIENTCONTEXT_ADDCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD591500)
#define AMAZON_RUNTIME_INTERNAL_CLIENTCONTEXT_GET_APPID_OFFSET UNITYSDK_OFFSET(0xD5916D0)
#define AMAZON_RUNTIME_INTERNAL_CLIENTCONTEXT_SET_APPID_OFFSET UNITYSDK_OFFSET(0xD591710)
#define AMAZON_RUNTIME_INTERNAL_CLIENTCONTEXT_TOJSONSTRING_OFFSET UNITYSDK_OFFSET(0xD591720)
#define AMAZON_RUNTIME_INTERNAL_CLIENTCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5916F0)
#define AMAZON_RUNTIME_INTERNAL_CLIENTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5916E0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ClientContext_TypeDefinitionIndex = 41025;

	class ClientContext : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet__lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ClientContext_TypeDefinitionIndex)->GetStaticField(0x1248, 2);
		}
		// static const ::System::String* CLIENT_KEY; // 0x0
		// static const ::System::String* CLIENT_ID_KEY; // 0x0
		// static const ::System::String* CLIENT_APP_TITLE_KEY; // 0x0
		// static const ::System::String* CLIENT_APP_VERSION_NAME_KEY; // 0x0
		// static const ::System::String* CLIENT_APP_VERSION_CODE_KEY; // 0x0
		// static const ::System::String* CLIENT_APP_PACKAGE_NAME_KEY; // 0x0
		// static const ::System::String* CUSTOM_KEY; // 0x0
		// static const ::System::String* ENV_KEY; // 0x0
		// static const ::System::String* ENV_PLATFORM_KEY; // 0x0
		// static const ::System::String* ENV_MODEL_KEY; // 0x0
		// static const ::System::String* ENV_MAKE_KEY; // 0x0
		// static const ::System::String* ENV_PLATFORM_VERSION_KEY; // 0x0
		// static const ::System::String* ENV_LOCALE_KEY; // 0x0
		// static const ::System::String* SERVICES_KEY; // 0x0
		// static const ::System::String* SERVICE_MOBILE_ANALYTICS_KEY; // 0x0
		// static const ::System::String* SERVICE_MOBILE_ANALYTICS_APP_ID_KEY; // 0x0
		// static const ::System::String* APP_ID_KEY; // 0x0
		// static const ::System::String* CLIENT_ID_CACHE_FILENAME; // 0x0
		::System::String* _AppID_k__BackingField; // 0x10
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _env; // 0x18
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Collections::IDictionary*>* _services; // 0x20
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _custom; // 0x28
		::System::Collections::IDictionary* _clientContext; // 0x30
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _client; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CLIENTCONTEXT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CLIENTCONTEXT__CCTOR_OFFSET))();
		}

		::System::Void AddCustomAttributes(::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CLIENTCONTEXT_ADDCUSTOMATTRIBUTES_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::String* get_AppID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CLIENTCONTEXT_GET_APPID_OFFSET))(this);
		}

		::System::Void set_AppID(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CLIENTCONTEXT_SET_APPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToJsonString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CLIENTCONTEXT_TOJSONSTRING_OFFSET))(this);
		}
	};
}
