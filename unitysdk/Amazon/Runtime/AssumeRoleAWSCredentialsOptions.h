#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Net { class IWebProxy; }

#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_DURATIONSECONDS_OFFSET UNITYSDK_OFFSET(0xD65B780)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_EXTERNALID_OFFSET UNITYSDK_OFFSET(0xD65B860)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_MFASERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xD65B8D0)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_MFATOKENCODECALLBACK_OFFSET UNITYSDK_OFFSET(0xD65B8F0)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_MFATOKENCODE_OFFSET UNITYSDK_OFFSET(0xD65B7D0)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_POLICY_OFFSET UNITYSDK_OFFSET(0xD65B8C0)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD65B8E0)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_SOURCEIDENTITY_OFFSET UNITYSDK_OFFSET(0xD65B8A0)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xD65B7B0)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_TRANSITIVETAGKEYS_OFFSET UNITYSDK_OFFSET(0xD65B7C0)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_DURATIONSECONDS_OFFSET UNITYSDK_OFFSET(0xD65B790)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_EXTERNALID_OFFSET UNITYSDK_OFFSET(0xD65B7A0)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_MFASERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xD65B880)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_MFATOKENCODECALLBACK_OFFSET UNITYSDK_OFFSET(0xD65B770)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_POLICY_OFFSET UNITYSDK_OFFSET(0xD65B890)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD65B900)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_SOURCEIDENTITY_OFFSET UNITYSDK_OFFSET(0xD65B920)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_TAGS_OFFSET UNITYSDK_OFFSET(0xD65B910)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_TRANSITIVETAGKEYS_OFFSET UNITYSDK_OFFSET(0xD65B8B0)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD65B870)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AssumeRoleAWSCredentialsOptions_TypeDefinitionIndex = 41587;

	class AssumeRoleAWSCredentialsOptions : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* _TransitiveTagKeys_k__BackingField; // 0x10
		::System::String* _MfaSerialNumber_k__BackingField; // 0x18
		::System::String* _SourceIdentity_k__BackingField; // 0x20
		::System::String* _Policy_k__BackingField; // 0x28
		::System::String* _ExternalId_k__BackingField; // 0x30
		::System::Net::IWebProxy* _ProxySettings_k__BackingField; // 0x38
		::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* _Tags_k__BackingField; // 0x40
		::System::Func_1<::System::String*>* _MfaTokenCodeCallback_k__BackingField; // 0x48
		::System::Nullable_1<::System::Int32> _DurationSeconds_k__BackingField; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS__CTOR_OFFSET))(this);
		}

		::System::Void set_MfaTokenCodeCallback(::System::Func_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_MFATOKENCODECALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Int32> get_DurationSeconds()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_DURATIONSECONDS_OFFSET))(this);
		}

		::System::Void set_DurationSeconds(::System::Nullable_1<::System::Int32> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_DURATIONSECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExternalId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_EXTERNALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* get_Tags()
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_TAGS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_TransitiveTagKeys()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_TRANSITIVETAGKEYS_OFFSET))(this);
		}

		::System::String* get_MfaTokenCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_MFATOKENCODE_OFFSET))(this);
		}

		::System::String* get_ExternalId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_EXTERNALID_OFFSET))(this);
		}

		::System::Void set_MfaSerialNumber(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_MFASERIALNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Policy(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_POLICY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_SourceIdentity()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_SOURCEIDENTITY_OFFSET))(this);
		}

		::System::Void set_TransitiveTagKeys(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_TRANSITIVETAGKEYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Policy()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_POLICY_OFFSET))(this);
		}

		::System::String* get_MfaSerialNumber()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_MFASERIALNUMBER_OFFSET))(this);
		}

		::System::Net::IWebProxy* get_ProxySettings()
		{
			return ((::System::Net::IWebProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_PROXYSETTINGS_OFFSET))(this);
		}

		::System::Func_1<::System::String*>* get_MfaTokenCodeCallback()
		{
			return ((::System::Func_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_GET_MFATOKENCODECALLBACK_OFFSET))(this);
		}

		::System::Void set_ProxySettings(::System::Net::IWebProxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_PROXYSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Tags(::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_TAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SourceIdentity(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALSOPTIONS_SET_SOURCEIDENTITY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
