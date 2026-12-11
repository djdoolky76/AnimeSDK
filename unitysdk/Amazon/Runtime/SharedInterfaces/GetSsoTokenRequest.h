#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class SsoVerificationArguments; }
namespace Amazon::Runtime::SharedInterfaces { class PkceFlowOptions; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_ADDITIONALPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD5FC530)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_CLIENTNAME_OFFSET UNITYSDK_OFFSET(0xD5FC560)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_CLIENTTYPE_OFFSET UNITYSDK_OFFSET(0xD5FC550)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_PKCEFLOWOPTIONS_OFFSET UNITYSDK_OFFSET(0xD5FC4F0)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_SCOPES_OFFSET UNITYSDK_OFFSET(0xD5FC500)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_SSOVERIFICATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xD5FC5A0)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_STARTURL_OFFSET UNITYSDK_OFFSET(0xD5FC4E0)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_ADDITIONALPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD5FC590)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_CLIENTNAME_OFFSET UNITYSDK_OFFSET(0xD5FC5B0)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_CLIENTTYPE_OFFSET UNITYSDK_OFFSET(0xD5FC580)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_PKCEFLOWOPTIONS_OFFSET UNITYSDK_OFFSET(0xD5FC520)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_SCOPES_OFFSET UNITYSDK_OFFSET(0xD5FC540)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_SSOVERIFICATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xD5FC5C0)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_STARTURL_OFFSET UNITYSDK_OFFSET(0xD5FC570)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FC510)

namespace Amazon::Runtime::SharedInterfaces
{
	inline static constexpr unsigned int GetSsoTokenRequest_TypeDefinitionIndex = 41309;

	class GetSsoTokenRequest : public ::System::Object
	{
	public:
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Object*>* _AdditionalProperties_k__BackingField; // 0x10
		::System::String* _StartUrl_k__BackingField; // 0x18
		::System::Action_1<::Amazon::Runtime::SsoVerificationArguments*>* _SsoVerificationCallback_k__BackingField; // 0x20
		::System::Collections::Generic::IList_1<::System::String*>* _Scopes_k__BackingField; // 0x28
		::System::String* _ClientName_k__BackingField; // 0x30
		::System::String* _ClientType_k__BackingField; // 0x38
		::Amazon::Runtime::SharedInterfaces::PkceFlowOptions* _PkceFlowOptions_k__BackingField; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST__CTOR_OFFSET))(this);
		}

		::System::String* get_StartUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_STARTURL_OFFSET))(this);
		}

		::Amazon::Runtime::SharedInterfaces::PkceFlowOptions* get_PkceFlowOptions()
		{
			return ((::Amazon::Runtime::SharedInterfaces::PkceFlowOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_PKCEFLOWOPTIONS_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::System::String*>* get_Scopes()
		{
			return ((::System::Collections::Generic::IList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_SCOPES_OFFSET))(this);
		}

		::System::Void set_PkceFlowOptions(::Amazon::Runtime::SharedInterfaces::PkceFlowOptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::SharedInterfaces::PkceFlowOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_PKCEFLOWOPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Object*>* get_AdditionalProperties()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_ADDITIONALPROPERTIES_OFFSET))(this);
		}

		::System::Void set_Scopes(::System::Collections::Generic::IList_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_SCOPES_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ClientType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_CLIENTTYPE_OFFSET))(this);
		}

		::System::String* get_ClientName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_CLIENTNAME_OFFSET))(this);
		}

		::System::Void set_StartUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_STARTURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientType(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_CLIENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AdditionalProperties(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_ADDITIONALPROPERTIES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::Amazon::Runtime::SsoVerificationArguments*>* get_SsoVerificationCallback()
		{
			return ((::System::Action_1<::Amazon::Runtime::SsoVerificationArguments*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_GET_SSOVERIFICATIONCALLBACK_OFFSET))(this);
		}

		::System::Void set_ClientName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_CLIENTNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SsoVerificationCallback(::System::Action_1<::Amazon::Runtime::SsoVerificationArguments*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::Amazon::Runtime::SsoVerificationArguments*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GETSSOTOKENREQUEST_SET_SSOVERIFICATIONCALLBACK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
