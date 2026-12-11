#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/URIBasedRefreshingCredentialHelper.h"
#include "unitysdk/System/TimeSpan.h"

namespace Amazon::Runtime { class RefreshingAWSCredentials_CredentialsRefreshState; }
namespace Amazon::Runtime { class URIBasedRefreshingCredentialHelper_SecurityCredentials; }
namespace Amazon::Runtime { class URIBasedRefreshingCredentialHelper_SecurityInfo; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Net { class IWebProxy; }

#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_CHECKISIMDSENABLED_OFFSET UNITYSDK_OFFSET(0xD54DEE0)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_CREATEMETADATATOKENHEADERS_OFFSET UNITYSDK_OFFSET(0xD54DF80)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD54E300)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETAVAILABLEROLES_1_OFFSET UNITYSDK_OFFSET(0xD54EBD0)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETAVAILABLEROLES_OFFSET UNITYSDK_OFFSET(0xD54D660)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETEARLYREFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xD54CFD0)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETFIRSTROLE_1_OFFSET UNITYSDK_OFFSET(0xD54E050)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETFIRSTROLE_OFFSET UNITYSDK_OFFSET(0xD54D2F0)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETREFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xD54D860)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETROLECREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD54DBF0)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETSERVICEINFO_OFFSET UNITYSDK_OFFSET(0xD54D9B0)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GET_CURRENTROLEURI_OFFSET UNITYSDK_OFFSET(0xD54E090)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GET_INFOURI_OFFSET UNITYSDK_OFFSET(0xD54CF10)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GET_ROLESURI_OFFSET UNITYSDK_OFFSET(0xD54E230)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xD54CE30)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_ISNULLORWHITESPACE_OFFSET UNITYSDK_OFFSET(0xD54D830)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_SET_ROLE_OFFSET UNITYSDK_OFFSET(0xD54E160)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD54CE40)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD54E170)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD54E2F0)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD54E1D0)
#define AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD54D6C0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int InstanceProfileAWSCredentials_TypeDefinitionIndex = 40809;

	class InstanceProfileAWSCredentials : public ::Amazon::Runtime::URIBasedRefreshingCredentialHelper
	{
	public:
		static ::System::String** StaticGet_Server()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(InstanceProfileAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x11D8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_AliasSeparators()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(InstanceProfileAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x11E0, 2);
		}
		static ::System::String** StaticGet_InfoPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(InstanceProfileAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x11E8, 2);
		}
		static ::System::String** StaticGet_RolesPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(InstanceProfileAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x11F0, 2);
		}
		static ::System::TimeSpan* StaticGet__preemptExpiryTime()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(InstanceProfileAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x138, 1);
		}
		static ::System::TimeSpan* StaticGet__refreshAttemptPeriod()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(InstanceProfileAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x140, 1);
		}
		// static const ::System::String* _receivedExpiredCredentialsFromIMDS; // 0x0
		::System::Net::IWebProxy* _proxy; // 0x38
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x40
		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* _currentRefreshState; // 0x48
		::System::String* _Role_k__BackingField; // 0x50

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* F2E60D63268E65F0, ::System::Net::IWebProxy* AF8DFD83196701C8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__CTOR_OFFSET))(this, F2E60D63268E65F0, AF8DFD83196701C8);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* F2E60D63268E65F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__CTOR_2_OFFSET))(this, F2E60D63268E65F0);
		}

		::System::Void _ctor_3(::System::Net::IWebProxy* AF8DFD83196701C8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS__CTOR_3_OFFSET))(this, AF8DFD83196701C8);
		}

		::System::String* get_Role()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GET_ROLE_OFFSET))(this);
		}

		static ::System::Uri* get_InfoUri()
		{
			return ((::System::Uri*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GET_INFOURI_OFFSET))();
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* GetEarlyRefreshState(::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* E4A1E691C4AF0F81)
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID, ::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETEARLYREFRESHSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		static ::System::String* GetFirstRole(::System::Net::IWebProxy* AF8DFD83196701C8)
		{
			return ((::System::String*(*)(::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETFIRSTROLE_OFFSET))(AF8DFD83196701C8);
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* GetRefreshState(::System::String* A4C19CAA06F8B520)
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETREFRESHSTATE_OFFSET))(this, A4C19CAA06F8B520);
		}

		static ::Amazon::Runtime::URIBasedRefreshingCredentialHelper_SecurityInfo* GetServiceInfo(::System::Net::IWebProxy* AF8DFD83196701C8, ::System::String* A4C19CAA06F8B520)
		{
			return ((::Amazon::Runtime::URIBasedRefreshingCredentialHelper_SecurityInfo*(*)(::System::Net::IWebProxy*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETSERVICEINFO_OFFSET))(AF8DFD83196701C8, A4C19CAA06F8B520);
		}

		static ::System::String* GetFirstRole_1()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETFIRSTROLE_1_OFFSET))();
		}

		static ::System::Boolean IsNullOrWhiteSpace(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_ISNULLORWHITESPACE_OFFSET))(F26414C46C419C55);
		}

		::Amazon::Runtime::URIBasedRefreshingCredentialHelper_SecurityCredentials* GetRoleCredentials(::System::String* A4C19CAA06F8B520)
		{
			return ((::Amazon::Runtime::URIBasedRefreshingCredentialHelper_SecurityCredentials*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETROLECREDENTIALS_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Uri* get_CurrentRoleUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GET_CURRENTROLEURI_OFFSET))(this);
		}

		::System::Void set_Role(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_SET_ROLE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Uri* get_RolesUri()
		{
			return ((::System::Uri*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GET_ROLESURI_OFFSET))();
		}

		static ::System::Void CheckIsIMDSEnabled()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_CHECKISIMDSENABLED_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* CreateMetadataTokenHeaders(::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_CREATEMETADATATOKENHEADERS_OFFSET))(A4C19CAA06F8B520);
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* GenerateNewCredentials()
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET))(this);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* GetAvailableRoles(::System::Net::IWebProxy* AF8DFD83196701C8)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETAVAILABLEROLES_OFFSET))(AF8DFD83196701C8);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* GetAvailableRoles_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSCREDENTIALS_GETAVAILABLEROLES_1_OFFSET))();
		}
	};
}
