#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/RefreshingAWSCredentials.h"

namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime { class RefreshingAWSCredentials_CredentialsRefreshState; }
namespace Amazon::Runtime { class SSOAWSCredentialsOptions; }
namespace Amazon::Runtime::Credentials::Internal { class ISSOTokenManager; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonSSO; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_GENERATENEWCREDENTIALSASYNC_OFFSET UNITYSDK_OFFSET(0xD670FE0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD671490)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_GETSSOCREDENTIALSASYNC_OFFSET UNITYSDK_OFFSET(0xD670C20)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_GETSSOROLECREDENTIALSASYNC_OFFSET UNITYSDK_OFFSET(0xD6715C0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_GET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0xD671480)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD671500)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD671450)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_GET_ROLENAME_OFFSET UNITYSDK_OFFSET(0xD671470)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_GET_STARTURL_OFFSET UNITYSDK_OFFSET(0xD671460)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_HASCACHEDACCESSTOKENAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD670FB0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_SET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0xD671590)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD670FC0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD6715B0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_SET_ROLENAME_OFFSET UNITYSDK_OFFSET(0xD6715A0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_SET_STARTURL_OFFSET UNITYSDK_OFFSET(0xD670FD0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS_VALIDATECREDENTIALSINPUTS_OFFSET UNITYSDK_OFFSET(0xD6710E0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD671510)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD670D40)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SSOAWSCredentials_TypeDefinitionIndex = 41673;

	class SSOAWSCredentials : public ::Amazon::Runtime::RefreshingAWSCredentials
	{
	public:
		::Amazon::Runtime::Credentials::Internal::ISSOTokenManager* _ssoTokenManager; // 0x38
		::System::String* _RoleName_k__BackingField; // 0x40
		::Amazon::Runtime::SSOAWSCredentialsOptions* _Options_k__BackingField; // 0x48
		::System::String* _AccountId_k__BackingField; // 0x50
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x58
		::System::String* _Region_k__BackingField; // 0x60
		::System::String* _StartUrl_k__BackingField; // 0x68

		::System::Void _ctor(::System::String* E313137650D60646, ::System::String* A222199C001ABD4D, ::System::String* A4F6F47D30EFA2D4, ::System::String* B2023362ED821E97, ::Amazon::Runtime::SSOAWSCredentialsOptions* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Amazon::Runtime::SSOAWSCredentialsOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS__CTOR_OFFSET))(this, E313137650D60646, A222199C001ABD4D, A4F6F47D30EFA2D4, B2023362ED821E97, ACC27FDF5E202582);
		}

		::System::Void _ctor_1(::System::String* E313137650D60646, ::System::String* A222199C001ABD4D, ::System::String* A4F6F47D30EFA2D4, ::System::String* B2023362ED821E97)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS__CTOR_1_OFFSET))(this, E313137650D60646, A222199C001ABD4D, A4F6F47D30EFA2D4, B2023362ED821E97);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::ImmutableCredentials*>* GetSsoCredentialsAsync(::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSO* E73DD41E7DB89C57)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::ImmutableCredentials*>*(*)(::PVOID, ::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSO*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_GETSSOCREDENTIALSASYNC_OFFSET))(this, E73DD41E7DB89C57);
		}

		static ::System::Boolean HasCachedAccessTokenAvailable(::System::String* B2023362ED821E97)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_HASCACHEDACCESSTOKENAVAILABLE_OFFSET))(B2023362ED821E97);
		}

		::System::Void set_Options(::Amazon::Runtime::SSOAWSCredentialsOptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::SSOAWSCredentialsOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_SET_OPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StartUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_SET_STARTURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task_1<::System::Object*>* GenerateNewCredentialsAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_GENERATENEWCREDENTIALSASYNC_OFFSET))(this);
		}

		::System::Void ValidateCredentialsInputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_VALIDATECREDENTIALSINPUTS_OFFSET))(this);
		}

		::System::String* get_Region()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_GET_REGION_OFFSET))(this);
		}

		::System::String* get_StartUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_GET_STARTURL_OFFSET))(this);
		}

		::System::String* get_RoleName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_GET_ROLENAME_OFFSET))(this);
		}

		::System::String* get_AccountId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_GET_ACCOUNTID_OFFSET))(this);
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* GenerateNewCredentials()
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET))(this);
		}

		::Amazon::Runtime::SSOAWSCredentialsOptions* get_Options()
		{
			return ((::Amazon::Runtime::SSOAWSCredentialsOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_GET_OPTIONS_OFFSET))(this);
		}

		::System::Void set_AccountId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_SET_ACCOUNTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RoleName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_SET_ROLENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Region(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::ImmutableCredentials*>* GetSsoRoleCredentialsAsync(::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSO* E73DD41E7DB89C57, ::System::String* B147425216D93239)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::ImmutableCredentials*>*(*)(::PVOID, ::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSO*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS_GETSSOROLECREDENTIALSASYNC_OFFSET))(this, E73DD41E7DB89C57, B147425216D93239);
		}
	};
}
