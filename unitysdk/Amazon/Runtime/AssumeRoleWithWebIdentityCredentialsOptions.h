#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Net { class IWebProxy; }

#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_GET_DURATIONSECONDS_OFFSET UNITYSDK_OFFSET(0xD633510)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_GET_POLICYARNS_OFFSET UNITYSDK_OFFSET(0xD633520)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_GET_POLICY_OFFSET UNITYSDK_OFFSET(0xD6334D0)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_GET_PROVIDERID_OFFSET UNITYSDK_OFFSET(0xD6334B0)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_GET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD633490)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_SET_DURATIONSECONDS_OFFSET UNITYSDK_OFFSET(0xD633500)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_SET_POLICYARNS_OFFSET UNITYSDK_OFFSET(0xD6334A0)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_SET_POLICY_OFFSET UNITYSDK_OFFSET(0xD6334C0)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_SET_PROVIDERID_OFFSET UNITYSDK_OFFSET(0xD6334F0)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_SET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD6334E0)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD606B50)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AssumeRoleWithWebIdentityCredentialsOptions_TypeDefinitionIndex = 41487;

	class AssumeRoleWithWebIdentityCredentialsOptions : public ::System::Object
	{
	public:
		::System::String* _Policy_k__BackingField; // 0x10
		::System::String* _ProviderId_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* _PolicyArns_k__BackingField; // 0x20
		::System::Net::IWebProxy* _ProxySettings_k__BackingField; // 0x28
		::System::Nullable_1<::System::Int32> _DurationSeconds_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS__CTOR_OFFSET))(this);
		}

		::System::Net::IWebProxy* get_ProxySettings()
		{
			return ((::System::Net::IWebProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_GET_PROXYSETTINGS_OFFSET))(this);
		}

		::System::Void set_PolicyArns(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_SET_POLICYARNS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ProviderId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_GET_PROVIDERID_OFFSET))(this);
		}

		::System::Void set_Policy(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_SET_POLICY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Policy()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_GET_POLICY_OFFSET))(this);
		}

		::System::Void set_ProxySettings(::System::Net::IWebProxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_SET_PROXYSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ProviderId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_SET_PROVIDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DurationSeconds(::System::Nullable_1<::System::Int32> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_SET_DURATIONSECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Int32> get_DurationSeconds()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_GET_DURATIONSECONDS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_PolicyArns()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALSOPTIONS_GET_POLICYARNS_OFFSET))(this);
		}
	};
}
